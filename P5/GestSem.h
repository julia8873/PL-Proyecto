/* ********************************************************************************
***
*** Fichero : GestSem.h
*** Funcion : Declaración de datos y funciones para la gestión del A. Semántico
***
********************************************************************************* */

#ifndef __SEMANTICOGEST__
#define __SEMANTICOGEST__

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "TS.h"

/* ******************************************************************************
*** Funciones para el Análisis Semántico - Apéndice F.2
****************************************************************************** */

// Punto 1: ya hecho en lexico.l con strdup(yytext) en IDENT

// Punto 2
void GS_DeclararVariable(char *nombre, unsigned int tipoEstr,
                         unsigned int tamDim1, unsigned int tamDim2);

// Punto 3
void GS_InicioBloque(void);

// Punto 4
dtipo GS_ConvertirTipo(int atribTipo);
void GS_EstablecerTipoTmp(dtipo tipo);

// Punto 5
void GS_FinBloque(void);

// Punto 6
void GS_InicioPrograma(dtipo tipoRetorno);
void GS_InicioSubprograma(char *nombre, dtipo tipoRetorno);
void GS_FinSubprograma(void);

// Punto 7
void GS_DeclararParametro(char *nombre, dtipo tipo, unsigned int tipoEstr,
                          unsigned int tamDim1, unsigned int tamDim2);
void GS_FinCabeceraSubprograma(void);

/* ******************************************************************************
*** Funciones para el Análisis Semántico - Apéndice F.4
****************************************************************************** */

// Punto 1
atributos GS_CrearAtributo(dtipo tipo, unsigned int tipoEstr,
                           unsigned int tamDim1, unsigned int tamDim2);
atributos GS_ObtenerVariable(char *nombre);
atributos GS_AccesoArray1D(char *nombre, atributos idx);
atributos GS_AccesoArray2D(char *nombre, atributos idx1, atributos idx2);
int GS_ObtenerSubprograma(char *nombre);

// Punto 2
void GS_ComprobarCondicion(atributos cond);

// Punto 3
void GS_ComprobarAsignacion(atributos izq, atributos der);
void GS_ComprobarDevolver(atributos expr);

// Punto 4
atributos GS_ComprobarOpUnario(int op, atributos expr);
atributos GS_ComprobarSignoUnario(atributos expr);
atributos GS_ComprobarOpLogico(atributos e1, atributos e2);
atributos GS_ComprobarOpIgualdad(atributos e1, atributos e2);
atributos GS_ComprobarOpRelacional(atributos e1, atributos e2);
atributos GS_ComprobarOpAritmetico(int op, atributos e1, atributos e2);

// Punto 4 (Arrays literales y llamadas a subprogramas)
atributos GS_IniciarFilaArray(atributos elem);
atributos GS_AnadirElemFilaArray(atributos fila, atributos elem);
atributos GS_CombinarFilasArray(atributos f1, atributos f2, int esPrimeraCombinacion);
void GS_InicioLlamada(char *nombre);
void GS_ComprobarSiguienteArg(atributos arg);
atributos GS_FinLlamada(void);

/* ******************************************************************************
*** Funciones Generación de Código Intermedio - Práctica 5
****************************************************************************** */

extern FILE *fSalida;

void GC_AbrirSalida(const char *nombreFichero);
void GC_CerrarSalida(void);
void GC_Emitir(const char *codigo);

char *temporal(void);
char *etiqueta(void);

const char *GC_TipoC(dtipo tipo);
const char *GC_FormatoC(dtipo tipo);
char *GC_Concatenar(const char *s1, const char *s2);

void GC_InicioPrograma(void);
void GC_InicioBloque(void);
void GC_InicioCuerpoBloque(void);
void GC_FinBloque(void);
void GC_DeclararVariable(const char *nombre, dtipo tipo, unsigned int tipoEstr,
                         unsigned int tamDim1, unsigned int tamDim2);

atributos GC_CrearConstante(dtipo tipo, const char *lexema);
atributos GC_ExpresionBinaria(atributos res, atributos e1, const char *op, atributos e2);
atributos GC_ExpresionUnaria(atributos res, const char *op, atributos e);

void GC_Asignacion(atributos izq, atributos der);
void GC_IncDec(const char *op, atributos var);
void GC_LeerVariable(atributos var);
void GC_EscribirExpresion(atributos expr);
void GC_EscribirCadena(const char *cadena);
void GC_Devolver(atributos expr);

void GC_InicioSi(atributos cond);
void GC_InicioSino(void);
void GC_FinSiSinSino(void);
void GC_FinSiConSino(void);

void GC_InicioMientras(void);
void GC_CondicionMientras(atributos cond);
void GC_FinMientras(void);

void GC_InicioHacerHasta(void);
void GC_FinHacerHasta(atributos cond);

/* ---- Optativa 1: subprogramas (se generan en dec_fun.c) ---- */
void GC_InicioSubprograma(const char *nombre, dtipo tipoRetorno);
void GC_FinSubprograma(void);
void GC_InicioLlamada(void);
void GC_ArgumentoLlamada(atributos arg);
atributos GC_FinLlamada(atributos res, const char *nombre);
void GC_SentenciaLlamada(atributos llamada);

/* ---- Optativa 2: arrays 1D/2D (operaciones en dec_dat.c) ---- */
atributos GC_IniciarFila(atributos res, atributos elem);
atributos GC_AnadirElemFila(atributos res, atributos fila, atributos elem);
atributos GC_CombinarFilas(atributos res, atributos f1, atributos f2);
atributos GC_ConstanteArray(atributos lit);

#endif
