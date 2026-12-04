/* A Bison parser, made by GNU Bison 3.8.2.  */

/* Bison interface for Yacc-like parsers in C

   Copyright (C) 1984, 1989-1990, 2000-2015, 2018-2021 Free Software Foundation,
   Inc.

   This program is free software: you can redistribute it and/or modify
   it under the terms of the GNU General Public License as published by
   the Free Software Foundation, either version 3 of the License, or
   (at your option) any later version.

   This program is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
   GNU General Public License for more details.

   You should have received a copy of the GNU General Public License
   along with this program.  If not, see <https://www.gnu.org/licenses/>.  */

/* As a special exception, you may create a larger work that contains
   part or all of the Bison parser skeleton and distribute that work
   under terms of your choice, so long as that work isn't itself a
   parser generator using the skeleton or a modified version thereof
   as a parser skeleton.  Alternatively, if you modify or redistribute
   the parser skeleton itself, you may (at your option) remove this
   special exception, which will cause the skeleton and the resulting
   Bison output files to be licensed under the GNU General Public
   License without this special exception.

   This special exception was added by the Free Software Foundation in
   version 2.2 of Bison.  */

/* DO NOT RELY ON FEATURES THAT ARE NOT DOCUMENTED in the manual,
   especially those whose name start with YY_ or yy_.  They are
   private implementation details that can be changed or removed.  */

#ifndef YY_YY_SEMANTICO_TAB_H_INCLUDED
# define YY_YY_SEMANTICO_TAB_H_INCLUDED
/* Debug traces.  */
#ifndef YYDEBUG
# define YYDEBUG 0
#endif
#if YYDEBUG
extern int yydebug;
#endif
/* "%code requires" blocks.  */
#line 1 "semantico.y"

    #include "GestSem.h"

#line 53 "semantico.tab.h"

/* Token kinds.  */
#ifndef YYTOKENTYPE
# define YYTOKENTYPE
  enum yytokentype
  {
    YYEMPTY = -2,
    YYEOF = 0,                     /* "end of file"  */
    YYerror = 256,                 /* error  */
    YYUNDEF = 257,                 /* "invalid token"  */
    PRINCIPAL = 258,               /* PRINCIPAL  */
    INICIO_VAR = 259,              /* INICIO_VAR  */
    FIN_VAR = 260,                 /* FIN_VAR  */
    SI = 261,                      /* SI  */
    SINO = 262,                    /* SINO  */
    MIENTRAS = 263,                /* MIENTRAS  */
    HACER = 264,                   /* HACER  */
    HASTA = 265,                   /* HASTA  */
    LEER = 266,                    /* LEER  */
    ESCRIBIR = 267,                /* ESCRIBIR  */
    DEVOLVER = 268,                /* DEVOLVER  */
    TIPO_DATO = 269,               /* TIPO_DATO  */
    CTE_BOOLEANA = 270,            /* CTE_BOOLEANA  */
    CTE_ENTERA = 271,              /* CTE_ENTERA  */
    CTE_REAL = 272,                /* CTE_REAL  */
    CTE_CARACTER = 273,            /* CTE_CARACTER  */
    CTE_CADENA = 274,              /* CTE_CADENA  */
    IDENT = 275,                   /* IDENT  */
    OP_ASSIGN = 276,               /* OP_ASSIGN  */
    PAR_IZQ = 277,                 /* PAR_IZQ  */
    PAR_DER = 278,                 /* PAR_DER  */
    LLAVE_IZQ = 279,               /* LLAVE_IZQ  */
    LLAVE_DER = 280,               /* LLAVE_DER  */
    CORCH_IZQ = 281,               /* CORCH_IZQ  */
    CORCH_DER = 282,               /* CORCH_DER  */
    COMA = 283,                    /* COMA  */
    PUNTO_COMA = 284,              /* PUNTO_COMA  */
    OP_OR = 285,                   /* OP_OR  */
    OP_XOR = 286,                  /* OP_XOR  */
    OP_AND = 287,                  /* OP_AND  */
    OP_IGUAL = 288,                /* OP_IGUAL  */
    OP_REL = 289,                  /* OP_REL  */
    OP_SUMRES = 290,               /* OP_SUMRES  */
    OP_MULTDIV = 291,              /* OP_MULTDIV  */
    OP_UNARIO = 292,               /* OP_UNARIO  */
    ENTONCES = 293                 /* ENTONCES  */
  };
  typedef enum yytokentype yytoken_kind_t;
#endif

/* Value type.  */
#if ! defined YYSTYPE && ! defined YYSTYPE_IS_DECLARED
typedef int YYSTYPE;
# define YYSTYPE_IS_TRIVIAL 1
# define YYSTYPE_IS_DECLARED 1
#endif


extern YYSTYPE yylval;


int yyparse (void);


#endif /* !YY_YY_SEMANTICO_TAB_H_INCLUDED  */
