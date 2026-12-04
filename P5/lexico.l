%{
// *****************************************************************************
// ***
// *** Fichero : lexico.l
// *** Funcion : Especificación LEX del lenguaje (Práctica 5)
// ***
// *****************************************************************************

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "semantico.tab.h"
%}

%option noyywrap
%option yylineno
%option nounput
%option noinput

LETRA       [a-zA-Z]
DIGITO      [0-9]
LETRA_NUM   [a-zA-Z0-9_]

%%

[ \t\r\n]+                 ;
"//".*                     ; /* Comentario de una línea */
"/*"([^*]|\*+[^*/])*\*+"/" ; /* Comentario multilínea */

    /* TIPOS DE DATOS */
"entero"            { yylval.atrib = 0; yylval.tipo = ENTERO;   yylval.cadena = strdup(yytext); return TIPO_DATO; }
"real"              { yylval.atrib = 1; yylval.tipo = FLOTANTE; yylval.cadena = strdup(yytext); return TIPO_DATO; }
"caracter"          { yylval.atrib = 2; yylval.tipo = CARACTER; yylval.cadena = strdup(yytext); return TIPO_DATO; }
"booleano"          { yylval.atrib = 3; yylval.tipo = BOOLEANO; yylval.cadena = strdup(yytext); return TIPO_DATO; }

    /* CONSTANTES BOOLEANAS (en C: 0 / 1) */
"falso"             { yylval.atrib = 0; yylval.tipo = BOOLEANO; yylval.cadena = strdup("0"); return CTE_BOOLEANA; }
"verdadero"         { yylval.atrib = 1; yylval.tipo = BOOLEANO; yylval.cadena = strdup("1"); return CTE_BOOLEANA; }

    /* PALABRAS RESERVADAS */
"principal"         { return PRINCIPAL; }
"inicio_variables"  { return INICIO_VAR; }
"fin_variables"     { return FIN_VAR; }
"si"                { return SI; }
"sino"              { return SINO; }
"mientras"          { return MIENTRAS; }
"hacer"             { return HACER; }
"hasta"             { return HASTA; }
"leer"              { return LEER; }
"escribir"          { return ESCRIBIR; }
"devolver"          { return DEVOLVER; }

    /* IDENTIFICADORES */
{LETRA}{LETRA_NUM}* { yylval.cadena = strdup(yytext); return IDENT; }

    /* CONSTANTES COMPLEJAS Y CADENAS */
{DIGITO}+           { yylval.atrib = atoi(yytext); yylval.tipo = ENTERO;   yylval.cadena = strdup(yytext); return CTE_ENTERA; }
{DIGITO}+\.{DIGITO}+ { yylval.cadena = strdup(yytext); yylval.tipo = FLOTANTE; return CTE_REAL; }
'[^']'              { yylval.atrib = (int)yytext[1]; yylval.tipo = CARACTER; yylval.cadena = strdup(yytext); return CTE_CARACTER; }
\"[^\"]*\"          { yylval.cadena = strdup(yytext); return CTE_CADENA; }

    /* OPERADORES MULTIPLICATIVOS Y MATRICIALES (** antes que *) */
"**"                { yylval.atrib = 2; yylval.cadena = strdup(yytext); return OP_MULTDIV; }
"*"                 { yylval.atrib = 0; yylval.cadena = strdup(yytext); return OP_MULTDIV; }
"/"                 { yylval.atrib = 1; yylval.cadena = strdup(yytext); return OP_MULTDIV; }

    /* OPERADORES ADITIVOS */
"+"                 { yylval.atrib = 0; yylval.cadena = strdup(yytext); return OP_SUMRES; }
"-"                 { yylval.atrib = 1; yylval.cadena = strdup(yytext); return OP_SUMRES; }

    /* OPERADORES RELACIONALES (<= y >= antes que < y >) */
"<="                { yylval.atrib = 2; yylval.cadena = strdup(yytext); return OP_REL; }
">="                { yylval.atrib = 3; yylval.cadena = strdup(yytext); return OP_REL; }
"<"                 { yylval.atrib = 0; yylval.cadena = strdup(yytext); return OP_REL; }
">"                 { yylval.atrib = 1; yylval.cadena = strdup(yytext); return OP_REL; }

    /* OPERADORES DE IGUALDAD */
"=="                { yylval.atrib = 0; yylval.cadena = strdup(yytext); return OP_IGUAL; }
"!="                { yylval.atrib = 1; yylval.cadena = strdup(yytext); return OP_IGUAL; }

    /* OPERADORES UNARIOS */
"++"                { yylval.atrib = 0; yylval.cadena = strdup(yytext); return OP_UNARIO; }
"--"                { yylval.atrib = 1; yylval.cadena = strdup(yytext); return OP_UNARIO; }
"!"                 { yylval.atrib = 2; yylval.cadena = strdup(yytext); return OP_UNARIO; }

    /* OPERADORES LÓGICOS Y ASIGNACIÓN */
"&&"                { yylval.cadena = strdup(yytext); return OP_AND; }
"||"                { yylval.cadena = strdup(yytext); return OP_OR; }
"^"                 { yylval.cadena = strdup(yytext); return OP_XOR; }
"="                 { yylval.cadena = strdup(yytext); return OP_ASSIGN; }

    /* DELIMITADORES Y PUNTUACIÓN */
"("                 { return PAR_IZQ; }
")"                 { return PAR_DER; }
"{"                 { return LLAVE_IZQ; }
"}"                 { return LLAVE_DER; }
"["                 { return CORCH_IZQ; }
"]"                 { return CORCH_DER; }
","                 { return COMA; }
";"                 { return PUNTO_COMA; }

    /* ERROR LÉXICO */
.                   { printf("[Línea %2d] *** Error léxico: %s\n", yylineno, yytext); }

%%
