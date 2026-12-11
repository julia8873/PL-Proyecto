%code requires {
    #include "GestSem.h"
}

%{
// *****************************************************************************
// ***
// *** Fichero : semantico.y
// *** Funcion : Especificación sintáctico-semántica BISON del lenguaje BABAD
// ***
// *****************************************************************************

#include <stdio.h>
#include <stdlib.h>

int yylex(void);
void yyerror(const char *s);
%}

/* Genera mensajes de error sintáctico detallados */
%define parse.error verbose

/* ========================================================================== */
/* DECLARACIÓN DE TOKENS                                                      */
/* ========================================================================== */

/* Palabras reservadas */
%token PRINCIPAL
%token INICIO_VAR FIN_VAR
%token SI SINO
%token MIENTRAS HACER HASTA
%token LEER ESCRIBIR DEVOLVER

/* Tipos de datos y constantes */
%token TIPO_DATO
%token CTE_BOOLEANA
%token CTE_ENTERA
%token CTE_REAL
%token CTE_CARACTER
%token CTE_CADENA
%token IDENT

/* Asignación y signos de puntuación */
%token OP_ASSIGN
%token PAR_IZQ PAR_DER
%token LLAVE_IZQ LLAVE_DER
%token CORCH_IZQ CORCH_DER
%token COMA PUNTO_COMA

/* Operadores con precedencia y asociatividad */
%left OP_OR
%left OP_XOR
%left OP_AND
%left OP_IGUAL
%left OP_REL
%left OP_SUMRES
%left OP_MULTDIV
%right OP_UNARIO

/* Precedencia para resolver el conflicto si-sino (dangling else) */
%precedence ENTONCES
%precedence SINO

/* Símbolo inicial */
%start Programa

%%

/* ==================================================================== */
/* 1. ESTRUCTURA GENERAL DEL PROGRAMA                                   */
/* ==================================================================== */

Programa
    : Cabecera_programa bloque
    ;

Cabecera_programa
    : TIPO_DATO PRINCIPAL PAR_IZQ PAR_DER
      { GS_InicioPrograma(GS_ConvertirTipo($1.atrib));
        GC_InicioPrograma(); }
    ;

bloque
    : LLAVE_IZQ { GS_InicioBloque(); GC_InicioBloque(); }
      Declar_de_variables_locales Declar_de_subprogs
      { GC_InicioCuerpoBloque(); }
      Sentencias
      LLAVE_DER { GC_FinBloque(); GS_FinBloque(); }
    ;

Declar_de_subprogs
    : Declar_de_subprogs Declar_subprog
    | /* lambda */
    ;

Declar_subprog
    : Cabecera_subprog bloque
      { GS_FinSubprograma();
        GC_FinSubprograma(); }
    ;

/* ==================================================================== */
/* 2. DECLARACIÓN DE VARIABLES LOCALES                                  */
/* ==================================================================== */

Declar_de_variables_locales
    : INICIO_VAR Variables_locales FIN_VAR
    | /* lambda */
    ;

Variables_locales
    : Variables_locales Cuerpo_declar_variables
    | Cuerpo_declar_variables
    ;

Cuerpo_declar_variables
    : Tipo_dato { GS_EstablecerTipoTmp($1.tipo); } Lista_identificadores PUNTO_COMA
    | error
    ;

Tipo_dato
    : TIPO_DATO
      { $$ = GS_CrearAtributo(GS_ConvertirTipo($1.atrib), 0, 0, 0); }
    ;

Lista_identificadores
    : Lista_identificadores COMA Variable_declar
      { GS_DeclararVariable($3.cadena, $3.tipoEstr, $3.tamDim1, $3.tamDim2);
        GC_DeclararVariable($3.cadena, (dtipo)tipoTmp, $3.tipoEstr, $3.tamDim1, $3.tamDim2); }
    | Variable_declar
      { GS_DeclararVariable($1.cadena, $1.tipoEstr, $1.tamDim1, $1.tamDim2);
        GC_DeclararVariable($1.cadena, (dtipo)tipoTmp, $1.tipoEstr, $1.tamDim1, $1.tamDim2); }
    ;

Variable_declar
    : IDENT
      { $$ = GS_CrearAtributo(NO_ASIGNADO, 0, 0, 0); $$.cadena = $1.cadena; }
    | IDENT CORCH_IZQ CTE_ENTERA CORCH_DER
      { $$ = GS_CrearAtributo(NO_ASIGNADO, 1, (unsigned int)$3.atrib, 0); $$.cadena = $1.cadena; }
    | IDENT CORCH_IZQ CTE_ENTERA CORCH_DER CORCH_IZQ CTE_ENTERA CORCH_DER
      { $$ = GS_CrearAtributo(NO_ASIGNADO, 2, (unsigned int)$3.atrib, (unsigned int)$6.atrib); $$.cadena = $1.cadena; }
    ;

/* ==================================================================== */
/* 3. SUBPROGRAMAS (FUNCIONES)                                          */
/* ==================================================================== */

Cabecera_subprog
    : Tipo_dato IDENT PAR_IZQ { GS_InicioSubprograma($2.cadena, $1.tipo); }
      Lista_parametros_opt PAR_DER
      { GS_FinCabeceraSubprograma();
        GC_InicioSubprograma($2.cadena, $1.tipo); }
    ;

Lista_parametros_opt
    : Lista_parametros
    | /* lambda */
    ;

Lista_parametros
    : Lista_parametros COMA Parametro
    | Parametro
    ;

Parametro
    : Tipo_dato Variable_declar
      { GS_DeclararParametro($2.cadena, $1.tipo, $2.tipoEstr, $2.tamDim1, $2.tamDim2); }
    | error
    ;

/* ==================================================================== */
/* 4. SENTENCIAS DEL LENGUAJE                                           */
/* ==================================================================== */

Sentencias
    : Sentencias Sentencia
    | Sentencia
    ;

Sentencia
    : bloque
    | sentencia_asignacion
    | sentencia_incdec
    | sentencia_si
    | sentencia_mientras
    | sentencia_entrada
    | sentencia_salida
    | sentencia_devolver
    | sentencia_hacer_hasta
    | llamada_funcion PUNTO_COMA
      { GC_SentenciaLlamada($1); }
    | error
    ;

sentencia_asignacion
    : Variable_usar OP_ASSIGN expresion PUNTO_COMA
      { GS_ComprobarAsignacion($1, $3);
        GC_Asignacion($1, $3); }
    ;

sentencia_incdec
    : OP_UNARIO Variable_usar PUNTO_COMA
      { GS_ComprobarOpUnario($1.atrib, $2);
        GC_IncDec($1.cadena, $2); }
    ;

cabecera_si
    : SI PAR_IZQ expresion PAR_DER
      { GS_ComprobarCondicion($3);
        GC_InicioSi($3); }
    ;

sentencia_si
    : cabecera_si Sentencia %prec ENTONCES
      { GC_FinSiSinSino(); }
    | cabecera_si Sentencia SINO { GC_InicioSino(); } Sentencia
      { GC_FinSiConSino(); }
    ;

sentencia_mientras
    : MIENTRAS { GC_InicioMientras(); } PAR_IZQ expresion PAR_DER
      { GS_ComprobarCondicion($4);
        GC_CondicionMientras($4); }
      Sentencia
      { GC_FinMientras(); }
    ;

sentencia_entrada
    : LEER lista_variables PUNTO_COMA
    ;

sentencia_salida
    : ESCRIBIR lista_expresiones_o_cadena PUNTO_COMA
    ;

sentencia_devolver
    : DEVOLVER expresion PUNTO_COMA
      { GS_ComprobarDevolver($2);
        GC_Devolver($2); }
    ;

sentencia_hacer_hasta
    : HACER { GC_InicioHacerHasta(); } bloque HASTA PAR_IZQ expresion PAR_DER PUNTO_COMA
      { GS_ComprobarCondicion($6);
        GC_FinHacerHasta($6); }
    ;

lista_variables
    : lista_variables COMA Variable_usar
      { GC_LeerVariable($3); }
    | Variable_usar
      { GC_LeerVariable($1); }
    ;

lista_expresiones_o_cadena
    : lista_expresiones_o_cadena COMA elem_salida
    | elem_salida
    ;

elem_salida
    : expresion
      { GC_EscribirExpresion($1); }
    | CTE_CADENA
      { GC_EscribirCadena($1.cadena); }
    ;

/* ==================================================================== */
/* 5. EXPRESIONES, OPERADORES Y VARIABLES                               */
/* ==================================================================== */

expresion
    : PAR_IZQ expresion PAR_DER
      { $$ = $2; }
    | OP_UNARIO expresion
      { $$ = GC_ExpresionUnaria(GS_ComprobarOpUnario($1.atrib, $2), $1.cadena, $2); }
    | OP_SUMRES expresion %prec OP_UNARIO
      { $$ = GC_ExpresionUnaria(GS_ComprobarSignoUnario($2), $1.cadena, $2); }
    | expresion OP_OR expresion
      { $$ = GC_ExpresionBinaria(GS_ComprobarOpLogico($1, $3), $1, $2.cadena, $3); }
    | expresion OP_XOR expresion
      { $$ = GC_ExpresionBinaria(GS_ComprobarOpLogico($1, $3), $1, $2.cadena, $3); }
    | expresion OP_AND expresion
      { $$ = GC_ExpresionBinaria(GS_ComprobarOpLogico($1, $3), $1, $2.cadena, $3); }
    | expresion OP_IGUAL expresion
      { $$ = GC_ExpresionBinaria(GS_ComprobarOpIgualdad($1, $3), $1, $2.cadena, $3); }
    | expresion OP_REL expresion
      { $$ = GC_ExpresionBinaria(GS_ComprobarOpRelacional($1, $3), $1, $2.cadena, $3); }
    | expresion OP_SUMRES expresion
      { $$ = GC_ExpresionBinaria(GS_ComprobarOpAritmetico(($2.atrib == 0) ? 3 : 4, $1, $3), $1, $2.cadena, $3); }
    | expresion OP_MULTDIV expresion
      { $$ = GC_ExpresionBinaria(GS_ComprobarOpAritmetico($2.atrib, $1, $3), $1, $2.cadena, $3); }
    | Variable_usar
      { $$ = $1; }
    | constante
      { $$ = $1; }
    | llamada_funcion
      { $$ = $1; }
    | error
      { $$ = GS_CrearAtributo(DESCONOCIDO, 0, 0, 0); }
    ;

Variable_usar
    : IDENT
      { $$ = GS_ObtenerVariable($1.cadena); }
    | IDENT CORCH_IZQ expresion CORCH_DER
      { $$ = GS_AccesoArray1D($1.cadena, $3); }
    | IDENT CORCH_IZQ expresion CORCH_DER CORCH_IZQ expresion CORCH_DER
      { $$ = GS_AccesoArray2D($1.cadena, $3, $6); }
    ;

llamada_funcion
    : IDENT PAR_IZQ { GS_InicioLlamada($1.cadena); GC_InicioLlamada(); }
      lista_argumentos_opt PAR_DER
      { $$ = GC_FinLlamada(GS_FinLlamada(), $1.cadena); }
    ;

lista_argumentos_opt
    : lista_argumentos
    | /* lambda */
    ;

lista_argumentos
    : lista_argumentos COMA expresion
      { GS_ComprobarSiguienteArg($3);
        GC_ArgumentoLlamada($3); }
    | expresion
      { GS_ComprobarSiguienteArg($1);
        GC_ArgumentoLlamada($1); }
    ;

/* ==================================================================== */
/* 6. CONSTANTES Y ARRAYS                                               */
/* ==================================================================== */

constante
    : CTE_ENTERA
      { $$ = GC_CrearConstante(ENTERO, $1.cadena); }
    | CTE_REAL
      { $$ = GC_CrearConstante(FLOTANTE, $1.cadena); }
    | CTE_BOOLEANA
      { $$ = GC_CrearConstante(BOOLEANO, $1.cadena); }
    | CTE_CARACTER
      { $$ = GC_CrearConstante(CARACTER, $1.cadena); }
    | constante_array
      { $$ = $1; }
    ;

constante_array
    : LLAVE_IZQ fila_array LLAVE_DER
      { $$ = GC_ConstanteArray($2); }
    | LLAVE_IZQ lista_filas LLAVE_DER
      { $$ = GC_ConstanteArray($2); }
    ;

fila_array
    : lista_expresiones
      { $$ = $1; }
    ;

lista_expresiones
    : lista_expresiones COMA expresion
      { $$ = GC_AnadirElemFila(GS_AnadirElemFilaArray($1, $3), $1, $3); }
    | expresion
      { $$ = GC_IniciarFila(GS_IniciarFilaArray($1), $1); }
    ;

lista_filas
    : fila_array PUNTO_COMA fila_array
      { $$ = GC_CombinarFilas(GS_CombinarFilasArray($1, $3, 1), $1, $3); }
    | lista_filas PUNTO_COMA fila_array
      { $$ = GC_CombinarFilas(GS_CombinarFilasArray($1, $3, 0), $1, $3); }
    ;

%%

#include "lex.yy.c"
