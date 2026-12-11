/* ********************************************************************************
***
*** Fichero : GestSem.c
*** Funcion : Implementación de funciones para la gestión del A. Semántico
***
******************************************************************************* */

#include "GestSem.h"
#include <stdarg.h>

#define MAX_PILA_SUBPROG  64
#define MAX_PILA_LLAMADAS 64

typedef struct {
    int posSubprog;
    unsigned int numArgs;
} infoLlamada;

static dtipo pilaTipoSubprog[MAX_PILA_SUBPROG];
static int topeTipoSubprog = 0;

static infoLlamada pilaLlamadas[MAX_PILA_LLAMADAS];
static int topeLlamadas = 0;

/* ******************************************************************************
*** ANÁLISIS SEMÁNTICO - Apéndice F.2
****************************************************************************** */

// Punto 1: ya hecho en lexico.l con strdup(yytext) en IDENT

// Punto 2
void GS_DeclararVariable(char *nombre, unsigned int tipoEstr,
                         unsigned int tamDim1, unsigned int tamDim2) {
    TS_InsertaVariable(nombre, (dtipo)tipoTmp, tipoEstr, tamDim1, tamDim2);
}

// Punto 3
void GS_InicioBloque(void) {
    TS_InsertaMarca();

    if (subProg) {
        for (unsigned int i = 1; i <= nParam; i++) {
            unsigned int idx = actualSubprog + i;
            if (idx < TOPE && TS[idx].entrada == PARAMETRO_FORMAL) {
                TS_InsertaVariable(TS[idx].nombre, TS[idx].tipoDato,
                                   TS[idx].tipoEstr, TS[idx].tamDim1, TS[idx].tamDim2);
            }
        }
        subProg = 0;
    }
}

// Punto 4
dtipo GS_ConvertirTipo(int atribTipo) {
    switch (atribTipo) {
        case 0:  return ENTERO;
        case 1:  return FLOTANTE;
        case 2:  return CARACTER;
        case 3:  return BOOLEANO;
        default: return DESCONOCIDO;
    }
}

// Punto 4
void GS_EstablecerTipoTmp(dtipo tipo) {
    tipoTmp = (unsigned int)tipo;
}

// Punto 5
void GS_FinBloque(void) {
    // TS_Imprimir(); // Desactivado: en la entrega final solo se muestran errores
    TS_VaciarEntradas();
}

// Punto 6
void GS_InicioPrograma(dtipo tipoRetorno) {
    topeTipoSubprog = 0;
    pilaTipoSubprog[topeTipoSubprog++] = tipoRetorno;
    tipoSubprog = tipoRetorno;
}

// Punto 6
void GS_InicioSubprograma(char *nombre, dtipo tipoRetorno) {
    TS_InsertaSubprograma(nombre, tipoRetorno);
    nParam = 0;
    subProg = 1;
    if (topeTipoSubprog < MAX_PILA_SUBPROG) {
        pilaTipoSubprog[topeTipoSubprog++] = tipoRetorno;
    }
    tipoSubprog = tipoRetorno;
}

// Punto 6
void GS_FinSubprograma(void) {
    if (topeTipoSubprog > 1) {
        topeTipoSubprog--;
        tipoSubprog = pilaTipoSubprog[topeTipoSubprog - 1];
    } else if (topeTipoSubprog == 1) {
        tipoSubprog = pilaTipoSubprog[0];
    } else {
        tipoSubprog = NO_ASIGNADO;
    }
}

// Punto 7
void GS_DeclararParametro(char *nombre, dtipo tipo, unsigned int tipoEstr,
                          unsigned int tamDim1, unsigned int tamDim2) {
    TS_InsertaParamFormal(nombre, tipo, tipoEstr, tamDim1, tamDim2);
    nParam++;
}

// Punto 7
void GS_FinCabeceraSubprograma(void) {
    TS_ActualizaNParam(actualSubprog, nParam);
}

/* ******************************************************************************
*** ANÁLISIS SEMÁNTICO - Apéndice F.4
****************************************************************************** */

// Punto 1
atributos GS_CrearAtributo(dtipo tipo, unsigned int tipoEstr,
                           unsigned int tamDim1, unsigned int tamDim2) {
    atributos a;
    a.atrib = 0;
    a.cadena = NULL;
    a.tipo = tipo;
    a.tipoEstr = tipoEstr;
    a.tamDim1 = tamDim1;
    a.tamDim2 = tamDim2;
    a.nombre = NULL;
    a.codigo = NULL;
    return a;
}

// Punto 1
atributos GS_ObtenerVariable(char *nombre) {
    int pos = TS_BuscarVariable(nombre);
    if (pos == -1) {
        printf("[Línea %2d] *** Error semántico: variable '%s' no declarada.\n",
               yylineno, (nombre != NULL) ? nombre : "?");
        return GS_CrearAtributo(DESCONOCIDO, 0, 0, 0);
    }
    atributos res = GS_CrearAtributo(TS[pos].tipoDato, TS[pos].tipoEstr,
                                     TS[pos].tamDim1, TS[pos].tamDim2);
    res.nombre = (nombre != NULL) ? strdup(nombre) : strdup("");
    res.codigo = strdup("");
    return res;
}

// Punto 1
atributos GS_AccesoArray1D(char *nombre, atributos idx) {
    atributos var = GS_ObtenerVariable(nombre);
    if (idx.tipo != DESCONOCIDO && (idx.tipo != ENTERO || idx.tipoEstr != 0)) {
        printf("[Línea %2d] *** Error semántico: el índice de un array debe ser ENTERO escalar.\n",
               yylineno);
    }
    if (var.tipo == DESCONOCIDO) {
        return GS_CrearAtributo(DESCONOCIDO, 0, 0, 0);
    }
    if (var.tipoEstr == 0) {
        printf("[Línea %2d] *** Error semántico: la variable '%s' no es un array.\n",
               yylineno, (nombre != NULL) ? nombre : "?");
        return GS_CrearAtributo(DESCONOCIDO, 0, 0, 0);
    }
    atributos res;
    if (var.tipoEstr == 1) {
        res = GS_CrearAtributo(var.tipo, 0, 0, 0);
    } else {
        /* Si es 2D, un índice devuelve una fila (1D de tamaño tamDim2) */
        res = GS_CrearAtributo(var.tipo, 1, var.tamDim2, 0);
    }
    const char *idxNom = (idx.nombre != NULL) ? idx.nombre : "0";
    size_t len = strlen(nombre) + strlen(idxNom) + 3;
    res.nombre = (char *)malloc(len);
    snprintf(res.nombre, len, "%s[%s]", nombre, idxNom);
    res.codigo = (idx.codigo != NULL) ? strdup(idx.codigo) : strdup("");
    return res;
}

// Punto 1
atributos GS_AccesoArray2D(char *nombre, atributos idx1, atributos idx2) {
    atributos var = GS_ObtenerVariable(nombre);
    if (idx1.tipo != DESCONOCIDO && (idx1.tipo != ENTERO || idx1.tipoEstr != 0)) {
        printf("[Línea %2d] *** Error semántico: el primer índice de la matriz debe ser ENTERO escalar.\n",
               yylineno);
    }
    if (idx2.tipo != DESCONOCIDO && (idx2.tipo != ENTERO || idx2.tipoEstr != 0)) {
        printf("[Línea %2d] *** Error semántico: el segundo índice de la matriz debe ser ENTERO escalar.\n",
               yylineno);
    }
    if (var.tipo == DESCONOCIDO) {
        return GS_CrearAtributo(DESCONOCIDO, 0, 0, 0);
    }
    if (var.tipoEstr != 2) {
        printf("[Línea %2d] *** Error semántico: la variable '%s' no es una matriz 2D.\n",
               yylineno, (nombre != NULL) ? nombre : "?");
        return GS_CrearAtributo(DESCONOCIDO, 0, 0, 0);
    }
    atributos res = GS_CrearAtributo(var.tipo, 0, 0, 0);
    const char *i1 = (idx1.nombre != NULL) ? idx1.nombre : "0";
    const char *i2 = (idx2.nombre != NULL) ? idx2.nombre : "0";
    size_t len = strlen(nombre) + strlen(i1) + strlen(i2) + 5;
    res.nombre = (char *)malloc(len);
    snprintf(res.nombre, len, "%s[%s][%s]", nombre, i1, i2);
    res.codigo = GC_Concatenar(idx1.codigo, idx2.codigo);
    return res;
}

// Punto 1
int GS_ObtenerSubprograma(char *nombre) {
    int pos = TS_BuscarSubprograma(nombre);
    if (pos == -1) {
        printf("[Línea %2d] *** Error semántico: subprograma '%s' no declarado o fuera de ámbito.\n",
               yylineno, (nombre != NULL) ? nombre : "?");
    }
    return pos;
}

// Punto 2
void GS_ComprobarCondicion(atributos cond) {
    if (cond.tipo != DESCONOCIDO && (cond.tipo != BOOLEANO || cond.tipoEstr != 0)) {
        printf("[Línea %2d] *** Error semántico: la condición de la sentencia de control debe ser BOOLEANO.\n",
               yylineno);
    }
}

// Punto 3
void GS_ComprobarAsignacion(atributos izq, atributos der) {
    if (izq.tipo == DESCONOCIDO || der.tipo == DESCONOCIDO) return;

    if (izq.tipo != der.tipo || izq.tipoEstr != der.tipoEstr) {
        printf("[Línea %2d] *** Error semántico: tipos incompatibles en la asignación.\n",
               yylineno);
        return;
    }

    if (izq.tipoEstr == 1 && izq.tamDim1 > 0 && der.tamDim1 > 0 && izq.tamDim1 != der.tamDim1) {
        printf("[Línea %2d] *** Error semántico: dimensiones incompatibles en asignación de array 1D ([%u] vs [%u]).\n",
               yylineno, izq.tamDim1, der.tamDim1);
    } else if (izq.tipoEstr == 2 && izq.tamDim1 > 0 && der.tamDim1 > 0 &&
               (izq.tamDim1 != der.tamDim1 || izq.tamDim2 != der.tamDim2)) {
        printf("[Línea %2d] *** Error semántico: dimensiones incompatibles en asignación de matriz 2D ([%ux%u] vs [%ux%u]).\n",
               yylineno, izq.tamDim1, izq.tamDim2, der.tamDim1, der.tamDim2);
    }
}

// Punto 3
void GS_ComprobarDevolver(atributos expr) {
    if (expr.tipo == DESCONOCIDO || tipoSubprog == NO_ASIGNADO) return;

    if (expr.tipo != tipoSubprog || expr.tipoEstr != 0) {
        printf("[Línea %2d] *** Error semántico: el tipo de la expresión en 'devolver' no coincide con el de la función.\n",
               yylineno);
    }
}

// Punto 4
atributos GS_ComprobarOpUnario(int op, atributos expr) {
    if (expr.tipo == DESCONOCIDO) return GS_CrearAtributo(DESCONOCIDO, 0, 0, 0);

    if (op == 2) { // !
        if (expr.tipo != BOOLEANO || expr.tipoEstr != 0) {
            printf("[Línea %2d] *** Error semántico: el operador '!' requiere un operando BOOLEANO escalar.\n",
                   yylineno);
            return GS_CrearAtributo(DESCONOCIDO, 0, 0, 0);
        }
        return GS_CrearAtributo(BOOLEANO, 0, 0, 0);
    } else { // ++ o --
        if ((expr.tipo != ENTERO && expr.tipo != FLOTANTE) || expr.tipoEstr != 0) {
            printf("[Línea %2d] *** Error semántico: el operador unario requiere un operando numérico escalar.\n",
                   yylineno);
            return GS_CrearAtributo(DESCONOCIDO, 0, 0, 0);
        }
        return GS_CrearAtributo(expr.tipo, 0, 0, 0);
    }
}

// Punto 4
atributos GS_ComprobarSignoUnario(atributos expr) {
    if (expr.tipo == DESCONOCIDO) return GS_CrearAtributo(DESCONOCIDO, 0, 0, 0);

    if ((expr.tipo != ENTERO && expr.tipo != FLOTANTE) || expr.tipoEstr != 0) {
        printf("[Línea %2d] *** Error semántico: el operador de signo unario requiere un operando numérico escalar.\n",
               yylineno);
        return GS_CrearAtributo(DESCONOCIDO, 0, 0, 0);
    }
    return GS_CrearAtributo(expr.tipo, 0, 0, 0);
}

// Punto 4
atributos GS_ComprobarOpLogico(atributos e1, atributos e2) {
    if (e1.tipo == DESCONOCIDO || e2.tipo == DESCONOCIDO) {
        return GS_CrearAtributo(DESCONOCIDO, 0, 0, 0);
    }

    if (e1.tipo != BOOLEANO || e2.tipo != BOOLEANO || e1.tipoEstr != 0 || e2.tipoEstr != 0) {
        printf("[Línea %2d] *** Error semántico: los operadores lógicos requieren operandos de tipo BOOLEANO escalar.\n",
               yylineno);
        return GS_CrearAtributo(DESCONOCIDO, 0, 0, 0);
    }
    return GS_CrearAtributo(BOOLEANO, 0, 0, 0);
}

// Punto 4
atributos GS_ComprobarOpIgualdad(atributos e1, atributos e2) {
    if (e1.tipo == DESCONOCIDO || e2.tipo == DESCONOCIDO) {
        return GS_CrearAtributo(DESCONOCIDO, 0, 0, 0);
    }

    if (e1.tipo != e2.tipo || e1.tipoEstr != e2.tipoEstr) {
        printf("[Línea %2d] *** Error semántico: los operadores de igualdad requieren operandos del mismo tipo.\n",
               yylineno);
        return GS_CrearAtributo(DESCONOCIDO, 0, 0, 0);
    }
    return GS_CrearAtributo(BOOLEANO, 0, 0, 0);
}

// Punto 4
atributos GS_ComprobarOpRelacional(atributos e1, atributos e2) {
    if (e1.tipo == DESCONOCIDO || e2.tipo == DESCONOCIDO) {
        return GS_CrearAtributo(DESCONOCIDO, 0, 0, 0);
    }

    if (e1.tipo != e2.tipo || e1.tipoEstr != 0 || e2.tipoEstr != 0 ||
        (e1.tipo != ENTERO && e1.tipo != FLOTANTE)) {
        printf("[Línea %2d] *** Error semántico: los operadores relacionales requieren operandos numéricos escalares del mismo tipo.\n",
               yylineno);
        return GS_CrearAtributo(DESCONOCIDO, 0, 0, 0);
    }
    return GS_CrearAtributo(BOOLEANO, 0, 0, 0);
}

// Punto 4
atributos GS_ComprobarOpAritmetico(int op, atributos e1, atributos e2) {
    if (e1.tipo == DESCONOCIDO || e2.tipo == DESCONOCIDO) {
        return GS_CrearAtributo(DESCONOCIDO, 0, 0, 0);
    }

    if (op == 2) { // ** (producto matricial)
        if (e1.tipoEstr != 2 || e2.tipoEstr != 2) {
            printf("[Línea %2d] *** Error semántico: el operador '**' requiere dos matrices 2D.\n",
                   yylineno);
            return GS_CrearAtributo(DESCONOCIDO, 0, 0, 0);
        }
        if (e1.tipo != e2.tipo || (e1.tipo != ENTERO && e1.tipo != FLOTANTE)) {
            printf("[Línea %2d] *** Error semántico: las matrices en '**' deben ser numéricas del mismo tipo.\n",
                   yylineno);
            return GS_CrearAtributo(DESCONOCIDO, 0, 0, 0);
        }
        if (e1.tamDim2 > 0 && e2.tamDim1 > 0 && e1.tamDim2 != e2.tamDim1) {
            printf("[Línea %2d] *** Error semántico: dimensiones incompatibles para producto matricial '**' ([%ux%u] ** [%ux%u]).\n",
                   yylineno, e1.tamDim1, e1.tamDim2, e2.tamDim1, e2.tamDim2);
            return GS_CrearAtributo(DESCONOCIDO, 0, 0, 0);
        }
        return GS_CrearAtributo(e1.tipo, 2, e1.tamDim1, e2.tamDim2);
    }

    /* Operadores +, -, *, / : escalar-escalar, array-array (elemento a elemento),
       array-escalar (a+x, a-x, a*x, a/x) y escalar-array (x+a, x*a).
       Códigos de op: 0='*', 1='/', 3='+', 4='-'. */
    if (e1.tipo != e2.tipo || (e1.tipo != ENTERO && e1.tipo != FLOTANTE)) {
        printf("[Línea %2d] *** Error semántico: los operadores aritméticos requieren operandos numéricos compatibles.\n",
               yylineno);
        return GS_CrearAtributo(DESCONOCIDO, 0, 0, 0);
    }

    if (e1.tipoEstr != 0 && e2.tipoEstr != 0) {          /* array op array */
        if (e1.tipoEstr != e2.tipoEstr) {
            printf("[Línea %2d] *** Error semántico: los operadores aritméticos requieren operandos numéricos compatibles.\n",
                   yylineno);
            return GS_CrearAtributo(DESCONOCIDO, 0, 0, 0);
        }
        if (e1.tipoEstr == 1 && e1.tamDim1 > 0 && e2.tamDim1 > 0 && e1.tamDim1 != e2.tamDim1) {
            printf("[Línea %2d] *** Error semántico: dimensiones incompatibles en operación entre arrays 1D ([%u] vs [%u]).\n",
                   yylineno, e1.tamDim1, e2.tamDim1);
            return GS_CrearAtributo(DESCONOCIDO, 0, 0, 0);
        }
        if (e1.tipoEstr == 2 && e1.tamDim1 > 0 && e2.tamDim1 > 0 &&
            (e1.tamDim1 != e2.tamDim1 || e1.tamDim2 != e2.tamDim2)) {
            printf("[Línea %2d] *** Error semántico: dimensiones incompatibles en operación entre matrices 2D ([%ux%u] vs [%ux%u]).\n",
                   yylineno, e1.tamDim1, e1.tamDim2, e2.tamDim1, e2.tamDim2);
            return GS_CrearAtributo(DESCONOCIDO, 0, 0, 0);
        }
        return GS_CrearAtributo(e1.tipo, e1.tipoEstr, e1.tamDim1, e1.tamDim2);
    }

    if (e2.tipoEstr != 0) {                               /* escalar op array */
        if (op == 1 || op == 4) {
            printf("[Línea %2d] *** Error semántico: solo se permite 'valor + array' y 'valor * array' (no '-' ni '/').\n",
                   yylineno);
            return GS_CrearAtributo(DESCONOCIDO, 0, 0, 0);
        }
        return GS_CrearAtributo(e2.tipo, e2.tipoEstr, e2.tamDim1, e2.tamDim2);
    }

    /* array op escalar, o escalar op escalar: el resultado tiene la forma de e1 */
    return GS_CrearAtributo(e1.tipo, e1.tipoEstr, e1.tamDim1, e1.tamDim2);
}

// Punto 4 (Arrays literales)
atributos GS_IniciarFilaArray(atributos elem) {
    if (elem.tipo == DESCONOCIDO) {
        return GS_CrearAtributo(DESCONOCIDO, 1, 1, 0);
    }
    if (elem.tipoEstr != 0) {
        printf("[Línea %2d] *** Error semántico: los elementos de un array literal deben ser escalares.\n",
               yylineno);
        return GS_CrearAtributo(DESCONOCIDO, 1, 1, 0);
    }
    return GS_CrearAtributo(elem.tipo, 1, 1, 0);
}

// Punto 4 (Arrays literales)
atributos GS_AnadirElemFilaArray(atributos fila, atributos elem) {
    unsigned int nuevaDim = fila.tamDim1 + 1;
    if (fila.tipo == DESCONOCIDO || elem.tipo == DESCONOCIDO) {
        return GS_CrearAtributo(DESCONOCIDO, 1, nuevaDim, 0);
    }
    if (elem.tipoEstr != 0 || fila.tipo != elem.tipo) {
        printf("[Línea %2d] *** Error semántico: todos los elementos de un array literal deben tener el mismo tipo.\n",
               yylineno);
        return GS_CrearAtributo(DESCONOCIDO, 1, nuevaDim, 0);
    }
    return GS_CrearAtributo(fila.tipo, 1, nuevaDim, 0);
}

// Punto 4 (Arrays literales 2D)
atributos GS_CombinarFilasArray(atributos f1, atributos f2, int esPrimeraCombinacion) {
    unsigned int numFilas = esPrimeraCombinacion ? 2 : (f1.tamDim1 + 1);
    unsigned int cols1 = esPrimeraCombinacion ? f1.tamDim1 : f1.tamDim2;
    unsigned int cols2 = f2.tamDim1;

    if (f1.tipo == DESCONOCIDO || f2.tipo == DESCONOCIDO) {
        return GS_CrearAtributo(DESCONOCIDO, 2, numFilas, cols1);
    }
    if (f1.tipo != f2.tipo) {
        printf("[Línea %2d] *** Error semántico: todas las filas de una matriz literal deben tener el mismo tipo.\n",
               yylineno);
        return GS_CrearAtributo(DESCONOCIDO, 2, numFilas, cols1);
    }
    if (cols1 != cols2) {
        printf("[Línea %2d] *** Error semántico: todas las filas de una matriz literal deben tener el mismo número de columnas (%u vs %u).\n",
               yylineno, cols1, cols2);
        return GS_CrearAtributo(DESCONOCIDO, 2, numFilas, cols1);
    }
    return GS_CrearAtributo(f1.tipo, 2, numFilas, cols1);
}

// Punto 4 (Llamadas a subprogramas)
void GS_InicioLlamada(char *nombre) {
    int pos = GS_ObtenerSubprograma(nombre);
    if (topeLlamadas < MAX_PILA_LLAMADAS) {
        pilaLlamadas[topeLlamadas].posSubprog = pos;
        pilaLlamadas[topeLlamadas].numArgs = 0;
        topeLlamadas++;
    }
}

// Punto 4 (Llamadas a subprogramas)
void GS_ComprobarSiguienteArg(atributos arg) {
    if (topeLlamadas <= 0) return;

    infoLlamada *llam = &pilaLlamadas[topeLlamadas - 1];
    llam->numArgs++;

    if (llam->posSubprog < 0) return;

    if (llam->numArgs <= TS[llam->posSubprog].nParam) {
        unsigned int idxParam = (unsigned int)llam->posSubprog + llam->numArgs;
        if (idxParam < TOPE && TS[idxParam].entrada == PARAMETRO_FORMAL) {
            if (arg.tipo != DESCONOCIDO &&
                (arg.tipo != TS[idxParam].tipoDato || arg.tipoEstr != TS[idxParam].tipoEstr)) {
                printf("[Línea %2d] *** Error semántico: tipo incorrecto en el argumento %u de la llamada a '%s'.\n",
                       yylineno, llam->numArgs, TS[llam->posSubprog].nombre);
            }
        }
    }
}

// Punto 4 (Llamadas a subprogramas)
atributos GS_FinLlamada(void) {
    if (topeLlamadas <= 0) {
        return GS_CrearAtributo(DESCONOCIDO, 0, 0, 0);
    }

    topeLlamadas--;
    infoLlamada llam = pilaLlamadas[topeLlamadas];

    if (llam.posSubprog < 0) {
        return GS_CrearAtributo(DESCONOCIDO, 0, 0, 0);
    }

    if (llam.numArgs != TS[llam.posSubprog].nParam) {
        printf("[Línea %2d] *** Error semántico: número de argumentos incorrecto en la llamada a '%s' (esperados %u, recibidos %u).\n",
               yylineno, TS[llam.posSubprog].nombre, TS[llam.posSubprog].nParam, llam.numArgs);
    }
    return GS_CrearAtributo(TS[llam.posSubprog].tipoDato, 0, 0, 0);
}

/* ******************************************************************************
*** GENERACIÓN DE CÓDIGO INTERMEDIO - Práctica 5
****************************************************************************** */

FILE *fSalida = NULL;                  // Fichero donde se emite el código.
static unsigned int contTemporales = 0;
static unsigned int contEtiquetas = 0;
static int nivelBloque = 0;

static void GC_EmitirIndent(int nivel) {
    if (fSalida == NULL) return;
    for (int i = 0; i < nivel; i++) {
        fputs("    ", fSalida);
    }
}

/* sprintf que devuelve una cadena nueva en memoria dinámica. */
static char *GC_Formato(const char *fmt, ...) {
    va_list ap;
    va_start(ap, fmt);
    int len = vsnprintf(NULL, 0, fmt, ap);
    va_end(ap);
    char *res = (char *)malloc((size_t)len + 1);
    if (res == NULL) {
        fprintf(stderr, "Error: sin memoria al generar código intermedio.\n");
        exit(EXIT_FAILURE);
    }
    va_start(ap, fmt);
    vsnprintf(res, (size_t)len + 1, fmt, ap);
    va_end(ap);
    return res;
}

static const char *GC_Nombre(atributos a) {
    return (a.nombre != NULL) ? a.nombre : "0";
}

void GC_AbrirSalida(const char *nombreFichero) {
    fSalida = fopen(nombreFichero, "w");
    if (fSalida == NULL) {
        fprintf(stderr, "Error: no se puede abrir el fichero de salida '%s'\n", nombreFichero);
        exit(EXIT_FAILURE);
    }
}

void GC_CerrarSalida(void) {
    if (fSalida != NULL) {
        fclose(fSalida);
        fSalida = NULL;
    }
}

void GC_Emitir(const char *codigo) {
    if (fSalida != NULL && codigo != NULL) {
        fputs(codigo, fSalida);
    }
}

char *temporal(void) {
    char buffer[32];
    snprintf(buffer, sizeof(buffer), "temp%u", contTemporales++);
    return strdup(buffer);
}

char *etiqueta(void) {
    char buffer[32];
    snprintf(buffer, sizeof(buffer), "etiqueta%u", contEtiquetas++);
    return strdup(buffer);
}

const char *GC_TipoC(dtipo tipo) {
    switch (tipo) {
        case ENTERO:   return "int";
        case FLOTANTE: return "float";
        case CARACTER: return "char";
        case BOOLEANO: return "int";
        default:       return "int";
    }
}

const char *GC_FormatoC(dtipo tipo) {
    switch (tipo) {
        case ENTERO:   return "%d";
        case FLOTANTE: return "%f";
        case CARACTER: return "%c";
        case BOOLEANO: return "%d";
        default:       return "%d";
    }
}

char *GC_Concatenar(const char *s1, const char *s2) {
    size_t len1 = (s1 != NULL) ? strlen(s1) : 0;
    size_t len2 = (s2 != NULL) ? strlen(s2) : 0;
    char *res = (char *)malloc(len1 + len2 + 1);
    if (res == NULL) {
        fprintf(stderr, "Error: sin memoria al concatenar código intermedio.\n");
        exit(EXIT_FAILURE);
    }
    if (s1 != NULL) memcpy(res, s1, len1);
    if (s2 != NULL) memcpy(res + len1, s2, len2);
    res[len1 + len2] = '\0';
    return res;
}

static void GC_EmitirLineasIndentadas(const char *codigo, int nivel) {
    if (fSalida == NULL || codigo == NULL || codigo[0] == '\0') return;
    const char *p = codigo;
    while (*p != '\0') {
        GC_EmitirIndent(nivel);
        const char *nl = strchr(p, '\n');
        if (nl != NULL) {
            fwrite(p, 1, (size_t)(nl - p + 1), fSalida);
            p = nl + 1;
        } else {
            fprintf(fSalida, "%s\n", p);
            break;
        }
    }
}

/* Emite "{ <codigo> <linea> }" como traducción de una sentencia (sec. 5.7.1). */
static void GC_EmitirSentencia(const char *codigo, const char *linea) {
    if (fSalida == NULL) return;
    GC_EmitirIndent(nivelBloque);
    GC_Emitir("{\n");
    GC_EmitirLineasIndentadas(codigo, nivelBloque + 1);
    GC_EmitirLineasIndentadas(linea, nivelBloque + 1);
    GC_EmitirIndent(nivelBloque);
    GC_Emitir("}\n");
}

/* ------------------------------------------------------------------------------
   Estructura del programa y bloques
   ------------------------------------------------------------------------------ */

void GC_InicioPrograma(void) {
    nivelBloque = 0;
    GC_Emitir("#include <stdio.h>\n");
    GC_Emitir("#include <stdlib.h>\n\n");
}

void GC_InicioBloque(void) {
    nivelBloque++;
    /* El bloque de 'principal' no se abre aquí: su '{' es el de main(). */
    if (nivelBloque > 1) {
        GC_EmitirIndent(nivelBloque - 1);
        GC_Emitir("{\n");
    }
}

void GC_InicioCuerpoBloque(void) {
    if (nivelBloque == 1) {
        GC_Emitir("\nint main(int argc, char *argv[]) {\n");
    }
}

void GC_FinBloque(void) {
    if (nivelBloque > 0) {
        GC_EmitirIndent(nivelBloque - 1);
        GC_Emitir("}\n");
        nivelBloque--;
    }
}

void GC_DeclararVariable(const char *nombre, dtipo tipo, unsigned int tipoEstr,
                         unsigned int tamDim1, unsigned int tamDim2) {
    if (nombre == NULL || fSalida == NULL) return;

    if (nivelBloque > 1) {
        GC_EmitirIndent(nivelBloque);
    }

    const char *tipoC = GC_TipoC(tipo);
    if (tipoEstr == 0) {
        fprintf(fSalida, "%s %s;\n", tipoC, nombre);
    } else if (tipoEstr == 1) {
        fprintf(fSalida, "%s %s[%u];\n", tipoC, nombre, tamDim1);
    } else if (tipoEstr == 2) {
        fprintf(fSalida, "%s %s[%u][%u];\n", tipoC, nombre, tamDim1, tamDim2);
    }
}

/* ------------------------------------------------------------------------------
   Expresiones
   ------------------------------------------------------------------------------ */

atributos GC_CrearConstante(dtipo tipo, const char *lexema) {
    atributos a = GS_CrearAtributo(tipo, 0, 0, 0);
    a.nombre = (lexema != NULL) ? strdup(lexema) : strdup("");
    a.codigo = strdup("");
    return a;
}

atributos GC_ExpresionBinaria(atributos res, atributos e1, const char *op, atributos e2) {
    if (res.tipo == DESCONOCIDO || res.tipoEstr != 0) {
        return res;
    }
    const char *oper = (op != NULL) ? op : "";

    char *tmp = temporal();
    char *sent = GC_Formato("%s %s;\n%s = %s %s %s;\n", GC_TipoC(res.tipo), tmp, tmp,
                            GC_Nombre(e1), oper, GC_Nombre(e2));

    char *prev = GC_Concatenar(e1.codigo, e2.codigo);
    res.codigo = GC_Concatenar(prev, sent);
    res.nombre = tmp;

    free(prev);
    free(sent);
    return res;
}

atributos GC_ExpresionUnaria(atributos res, const char *op, atributos e) {
    if (res.tipo == DESCONOCIDO || res.tipoEstr != 0) {
        return res;
    }

    char *tmp = temporal();
    char *sent = GC_Formato("%s %s;\n%s = %s%s;\n", GC_TipoC(res.tipo), tmp, tmp,
                            (op != NULL) ? op : "", GC_Nombre(e));

    res.codigo = GC_Concatenar(e.codigo, sent);
    res.nombre = tmp;

    free(sent);
    return res;
}

/* ------------------------------------------------------------------------------
   Sentencias simples
   ------------------------------------------------------------------------------ */

void GC_Asignacion(atributos izq, atributos der) {
    if (fSalida == NULL || izq.tipo == DESCONOCIDO || der.tipo == DESCONOCIDO) return;
    if (izq.tipoEstr != 0 || der.tipoEstr != 0) return;

    char *codigo = GC_Concatenar(izq.codigo, der.codigo);
    char *linea = GC_Formato("%s = %s;\n", GC_Nombre(izq), GC_Nombre(der));
    GC_EmitirSentencia(codigo, linea);
    free(codigo);
    free(linea);
}

void GC_IncDec(const char *op, atributos var) {
    if (fSalida == NULL || var.tipo == DESCONOCIDO || var.tipoEstr != 0) return;

    char *linea = GC_Formato("%s%s;\n", (op != NULL) ? op : "", GC_Nombre(var));
    GC_EmitirSentencia(var.codigo, linea);
    free(linea);
}

void GC_LeerVariable(atributos var) {
    if (fSalida == NULL || var.tipo == DESCONOCIDO || var.tipoEstr != 0) return;

    const char *fmt = (var.tipo == CARACTER) ? " %c" : GC_FormatoC(var.tipo);
    char *linea = GC_Formato("scanf(\"%s\", &%s);\n", fmt, GC_Nombre(var));
    GC_EmitirSentencia(var.codigo, linea);
    free(linea);
}

void GC_EscribirExpresion(atributos expr) {
    if (fSalida == NULL || expr.tipo == DESCONOCIDO || expr.tipoEstr != 0) return;

    char *linea = GC_Formato("printf(\"%s\", %s);\n", GC_FormatoC(expr.tipo), GC_Nombre(expr));
    GC_EmitirSentencia(expr.codigo, linea);
    free(linea);
}

void GC_EscribirCadena(const char *cadena) {
    if (fSalida == NULL || cadena == NULL) return;

    GC_EmitirIndent(nivelBloque);
    fprintf(fSalida, "printf(\"%%s\", %s);\n", cadena);
}

void GC_Devolver(atributos expr) {
    if (fSalida == NULL || expr.tipo == DESCONOCIDO || expr.tipoEstr != 0) return;

    char *linea = GC_Formato("return %s;\n", GC_Nombre(expr));
    GC_EmitirSentencia(expr.codigo, linea);
    free(linea);
}

/* ------------------------------------------------------------------------------
   Estructuras de control (sec. 5.8)
   ------------------------------------------------------------------------------ */

void GC_InicioSi(atributos cond) {
    char *etiqElse = etiqueta();
    char *etiqSalida = etiqueta();
    TS_InsertaDescriptorControl(NULL, etiqSalida, etiqElse, NULL);

    if (fSalida != NULL) {
        GC_EmitirIndent(nivelBloque);
        GC_Emitir("{\n");
        GC_EmitirLineasIndentadas(cond.codigo, nivelBloque + 1);
        GC_EmitirIndent(nivelBloque + 1);
        fprintf(fSalida, "if (!%s) goto %s;\n",
                (cond.nombre != NULL) ? cond.nombre : "0", etiqElse);
        GC_EmitirIndent(nivelBloque);
        GC_Emitir("}\n");
    }

    free(etiqElse);
    free(etiqSalida);
}

void GC_InicioSino(void) {
    DescriptorDeInstrControl *desc = TS_ObtenerDescriptorControl();
    if (fSalida == NULL || desc == NULL) return;

    GC_EmitirIndent(nivelBloque);
    fprintf(fSalida, "goto %s;\n", desc->EtiquetaSalida);
    GC_EmitirIndent(nivelBloque);
    fprintf(fSalida, "%s: ;\n", desc->EtiquetaElse);
}

void GC_FinSiSinSino(void) {
    DescriptorDeInstrControl *desc = TS_ObtenerDescriptorControl();
    if (fSalida != NULL && desc != NULL) {
        GC_EmitirIndent(nivelBloque);
        fprintf(fSalida, "%s: ;\n", desc->EtiquetaElse);
    }
    TS_EliminaDescriptorControl();
}

void GC_FinSiConSino(void) {
    DescriptorDeInstrControl *desc = TS_ObtenerDescriptorControl();
    if (fSalida != NULL && desc != NULL) {
        GC_EmitirIndent(nivelBloque);
        fprintf(fSalida, "%s: ;\n", desc->EtiquetaSalida);
    }
    TS_EliminaDescriptorControl();
}

void GC_InicioMientras(void) {
    char *etiqEntrada = etiqueta();
    char *etiqSalida = etiqueta();
    TS_InsertaDescriptorControl(etiqEntrada, etiqSalida, NULL, NULL);

    if (fSalida != NULL) {
        GC_EmitirIndent(nivelBloque);
        fprintf(fSalida, "%s: ;\n", etiqEntrada);
    }

    free(etiqEntrada);
    free(etiqSalida);
}

void GC_CondicionMientras(atributos cond) {
    DescriptorDeInstrControl *desc = TS_ObtenerDescriptorControl();
    if (fSalida == NULL || desc == NULL) return;

    GC_EmitirIndent(nivelBloque);
    GC_Emitir("{\n");
    GC_EmitirLineasIndentadas(cond.codigo, nivelBloque + 1);
    GC_EmitirIndent(nivelBloque + 1);
    fprintf(fSalida, "if (!%s) goto %s;\n",
            (cond.nombre != NULL) ? cond.nombre : "0", desc->EtiquetaSalida);
    GC_EmitirIndent(nivelBloque);
    GC_Emitir("}\n");
}

void GC_FinMientras(void) {
    DescriptorDeInstrControl *desc = TS_ObtenerDescriptorControl();
    if (fSalida != NULL && desc != NULL) {
        GC_EmitirIndent(nivelBloque);
        fprintf(fSalida, "goto %s;\n", desc->EtiquetaEntrada);
        GC_EmitirIndent(nivelBloque);
        fprintf(fSalida, "%s: ;\n", desc->EtiquetaSalida);
    }
    TS_EliminaDescriptorControl();
}

void GC_InicioHacerHasta(void) {
    char *etiqEntrada = etiqueta();
    TS_InsertaDescriptorControl(etiqEntrada, NULL, NULL, NULL);

    if (fSalida != NULL) {
        GC_EmitirIndent(nivelBloque);
        fprintf(fSalida, "%s: ;\n", etiqEntrada);
    }

    free(etiqEntrada);
}

void GC_FinHacerHasta(atributos cond) {
    DescriptorDeInstrControl *desc = TS_ObtenerDescriptorControl();
    if (fSalida != NULL && desc != NULL) {
        GC_EmitirIndent(nivelBloque);
        GC_Emitir("{\n");
        GC_EmitirLineasIndentadas(cond.codigo, nivelBloque + 1);
        GC_EmitirIndent(nivelBloque + 1);
        fprintf(fSalida, "if (!%s) goto %s;\n",
                (cond.nombre != NULL) ? cond.nombre : "0", desc->EtiquetaEntrada);
        GC_EmitirIndent(nivelBloque);
        GC_Emitir("}\n");
    }
    TS_EliminaDescriptorControl();
}
