%{
// *****************************************************************************
// ***
// *** Fichero : lexico.l
// *** Funcion : Especificación LEX del lenguaje (Práctica 4)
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
"entero"            { yylval.atrib = 0; yylval.tipo = ENTERO; return TIPO_DATO; }
"real"              { yylval.atrib = 1; yylval.tipo = FLOTANTE; return TIPO_DATO; }
"caracter"          { yylval.atrib = 2; yylval.tipo = CARACTER; return TIPO_DATO; }
"booleano"          { yylval.atrib = 3; yylval.tipo = BOOLEANO; return TIPO_DATO; }

    /* CONSTANTES BOOLEANAS */
"falso"             { yylval.atrib = 0; yylval.tipo = BOOLEANO; return CTE_BOOLEANA; }
"verdadero"         { yylval.atrib = 1; yylval.tipo = BOOLEANO; return CTE_BOOLEANA; }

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
{DIGITO}+           { yylval.atrib = atoi(yytext); yylval.tipo = ENTERO; return CTE_ENTERA; }
{DIGITO}+\.{DIGITO}+ { yylval.cadena = strdup(yytext); yylval.tipo = FLOTANTE; return CTE_REAL; }
'[^']'              { yylval.atrib = (int)yytext[1]; yylval.tipo = CARACTER; return CTE_CARACTER; }
\"[^\"]*\"          { yylval.cadena = strdup(yytext); return CTE_CADENA; }

    /* OPERADORES MULTIPLICATIVOS Y MATRICIALES (** antes que *) */
"**"                { yylval.atrib = 2; return OP_MULTDIV; }
"*"                 { yylval.atrib = 0; return OP_MULTDIV; }
"/"                 { yylval.atrib = 1; return OP_MULTDIV; }

    /* OPERADORES ADITIVOS */
"+"                 { yylval.atrib = 0; return OP_SUMRES; }
"-"                 { yylval.atrib = 1; return OP_SUMRES; }

    /* OPERADORES RELACIONALES (<= y >= antes que < y >) */
"<="                { yylval.atrib = 2; return OP_REL; }
">="                { yylval.atrib = 3; return OP_REL; }
"<"                 { yylval.atrib = 0; return OP_REL; }
">"                 { yylval.atrib = 1; return OP_REL; }

    /* OPERADORES DE IGUALDAD */
"=="                { yylval.atrib = 0; return OP_IGUAL; }
"!="                { yylval.atrib = 1; return OP_IGUAL; }

    /* OPERADORES UNARIOS */
"++"                { yylval.atrib = 0; return OP_UNARIO; }
"--"                { yylval.atrib = 1; return OP_UNARIO; }
"!"                 { yylval.atrib = 2; return OP_UNARIO; }

    /* OPERADORES LÓGICOS Y ASIGNACIÓN */
"&&"                { return OP_AND; }
"||"                { return OP_OR; }
"^"                 { return OP_XOR; }
"="                 { return OP_ASSIGN; }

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
