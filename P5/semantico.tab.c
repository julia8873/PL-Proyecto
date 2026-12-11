/* A Bison parser, made by GNU Bison 3.8.2.  */

/* Bison implementation for Yacc-like parsers in C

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

/* C LALR(1) parser skeleton written by Richard Stallman, by
   simplifying the original so-called "semantic" parser.  */

/* DO NOT RELY ON FEATURES THAT ARE NOT DOCUMENTED in the manual,
   especially those whose name start with YY_ or yy_.  They are
   private implementation details that can be changed or removed.  */

/* All symbols defined below should begin with yy or YY, to avoid
   infringing on user name space.  This should be done even for local
   variables, as they might otherwise be expanded by user macros.
   There are some unavoidable exceptions within include files to
   define necessary library symbols; they are noted "INFRINGES ON
   USER NAME SPACE" below.  */

/* Identify Bison output, and Bison version.  */
#define YYBISON 30802

/* Bison version string.  */
#define YYBISON_VERSION "3.8.2"

/* Skeleton name.  */
#define YYSKELETON_NAME "yacc.c"

/* Pure parsers.  */
#define YYPURE 0

/* Push parsers.  */
#define YYPUSH 0

/* Pull parsers.  */
#define YYPULL 1




/* First part of user prologue.  */
#line 5 "semantico.y"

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

#line 86 "semantico.tab.c"

# ifndef YY_CAST
#  ifdef __cplusplus
#   define YY_CAST(Type, Val) static_cast<Type> (Val)
#   define YY_REINTERPRET_CAST(Type, Val) reinterpret_cast<Type> (Val)
#  else
#   define YY_CAST(Type, Val) ((Type) (Val))
#   define YY_REINTERPRET_CAST(Type, Val) ((Type) (Val))
#  endif
# endif
# ifndef YY_NULLPTR
#  if defined __cplusplus
#   if 201103L <= __cplusplus
#    define YY_NULLPTR nullptr
#   else
#    define YY_NULLPTR 0
#   endif
#  else
#   define YY_NULLPTR ((void*)0)
#  endif
# endif

#include "semantico.tab.h"
/* Symbol kind.  */
enum yysymbol_kind_t
{
  YYSYMBOL_YYEMPTY = -2,
  YYSYMBOL_YYEOF = 0,                      /* "end of file"  */
  YYSYMBOL_YYerror = 1,                    /* error  */
  YYSYMBOL_YYUNDEF = 2,                    /* "invalid token"  */
  YYSYMBOL_PRINCIPAL = 3,                  /* PRINCIPAL  */
  YYSYMBOL_INICIO_VAR = 4,                 /* INICIO_VAR  */
  YYSYMBOL_FIN_VAR = 5,                    /* FIN_VAR  */
  YYSYMBOL_SI = 6,                         /* SI  */
  YYSYMBOL_SINO = 7,                       /* SINO  */
  YYSYMBOL_MIENTRAS = 8,                   /* MIENTRAS  */
  YYSYMBOL_HACER = 9,                      /* HACER  */
  YYSYMBOL_HASTA = 10,                     /* HASTA  */
  YYSYMBOL_LEER = 11,                      /* LEER  */
  YYSYMBOL_ESCRIBIR = 12,                  /* ESCRIBIR  */
  YYSYMBOL_DEVOLVER = 13,                  /* DEVOLVER  */
  YYSYMBOL_TIPO_DATO = 14,                 /* TIPO_DATO  */
  YYSYMBOL_CTE_BOOLEANA = 15,              /* CTE_BOOLEANA  */
  YYSYMBOL_CTE_ENTERA = 16,                /* CTE_ENTERA  */
  YYSYMBOL_CTE_REAL = 17,                  /* CTE_REAL  */
  YYSYMBOL_CTE_CARACTER = 18,              /* CTE_CARACTER  */
  YYSYMBOL_CTE_CADENA = 19,                /* CTE_CADENA  */
  YYSYMBOL_IDENT = 20,                     /* IDENT  */
  YYSYMBOL_OP_ASSIGN = 21,                 /* OP_ASSIGN  */
  YYSYMBOL_PAR_IZQ = 22,                   /* PAR_IZQ  */
  YYSYMBOL_PAR_DER = 23,                   /* PAR_DER  */
  YYSYMBOL_LLAVE_IZQ = 24,                 /* LLAVE_IZQ  */
  YYSYMBOL_LLAVE_DER = 25,                 /* LLAVE_DER  */
  YYSYMBOL_CORCH_IZQ = 26,                 /* CORCH_IZQ  */
  YYSYMBOL_CORCH_DER = 27,                 /* CORCH_DER  */
  YYSYMBOL_COMA = 28,                      /* COMA  */
  YYSYMBOL_PUNTO_COMA = 29,                /* PUNTO_COMA  */
  YYSYMBOL_OP_OR = 30,                     /* OP_OR  */
  YYSYMBOL_OP_XOR = 31,                    /* OP_XOR  */
  YYSYMBOL_OP_AND = 32,                    /* OP_AND  */
  YYSYMBOL_OP_IGUAL = 33,                  /* OP_IGUAL  */
  YYSYMBOL_OP_REL = 34,                    /* OP_REL  */
  YYSYMBOL_OP_SUMRES = 35,                 /* OP_SUMRES  */
  YYSYMBOL_OP_MULTDIV = 36,                /* OP_MULTDIV  */
  YYSYMBOL_OP_UNARIO = 37,                 /* OP_UNARIO  */
  YYSYMBOL_ENTONCES = 38,                  /* ENTONCES  */
  YYSYMBOL_YYACCEPT = 39,                  /* $accept  */
  YYSYMBOL_Programa = 40,                  /* Programa  */
  YYSYMBOL_Cabecera_programa = 41,         /* Cabecera_programa  */
  YYSYMBOL_bloque = 42,                    /* bloque  */
  YYSYMBOL_43_1 = 43,                      /* $@1  */
  YYSYMBOL_44_2 = 44,                      /* $@2  */
  YYSYMBOL_Declar_de_subprogs = 45,        /* Declar_de_subprogs  */
  YYSYMBOL_Declar_subprog = 46,            /* Declar_subprog  */
  YYSYMBOL_Declar_de_variables_locales = 47, /* Declar_de_variables_locales  */
  YYSYMBOL_Variables_locales = 48,         /* Variables_locales  */
  YYSYMBOL_Cuerpo_declar_variables = 49,   /* Cuerpo_declar_variables  */
  YYSYMBOL_50_3 = 50,                      /* $@3  */
  YYSYMBOL_Tipo_dato = 51,                 /* Tipo_dato  */
  YYSYMBOL_Lista_identificadores = 52,     /* Lista_identificadores  */
  YYSYMBOL_Variable_declar = 53,           /* Variable_declar  */
  YYSYMBOL_Cabecera_subprog = 54,          /* Cabecera_subprog  */
  YYSYMBOL_55_4 = 55,                      /* $@4  */
  YYSYMBOL_Lista_parametros_opt = 56,      /* Lista_parametros_opt  */
  YYSYMBOL_Lista_parametros = 57,          /* Lista_parametros  */
  YYSYMBOL_Parametro = 58,                 /* Parametro  */
  YYSYMBOL_Sentencias = 59,                /* Sentencias  */
  YYSYMBOL_Sentencia = 60,                 /* Sentencia  */
  YYSYMBOL_sentencia_asignacion = 61,      /* sentencia_asignacion  */
  YYSYMBOL_sentencia_incdec = 62,          /* sentencia_incdec  */
  YYSYMBOL_cabecera_si = 63,               /* cabecera_si  */
  YYSYMBOL_sentencia_si = 64,              /* sentencia_si  */
  YYSYMBOL_65_5 = 65,                      /* $@5  */
  YYSYMBOL_sentencia_mientras = 66,        /* sentencia_mientras  */
  YYSYMBOL_67_6 = 67,                      /* $@6  */
  YYSYMBOL_68_7 = 68,                      /* $@7  */
  YYSYMBOL_sentencia_entrada = 69,         /* sentencia_entrada  */
  YYSYMBOL_sentencia_salida = 70,          /* sentencia_salida  */
  YYSYMBOL_sentencia_devolver = 71,        /* sentencia_devolver  */
  YYSYMBOL_sentencia_hacer_hasta = 72,     /* sentencia_hacer_hasta  */
  YYSYMBOL_73_8 = 73,                      /* $@8  */
  YYSYMBOL_lista_variables = 74,           /* lista_variables  */
  YYSYMBOL_lista_expresiones_o_cadena = 75, /* lista_expresiones_o_cadena  */
  YYSYMBOL_elem_salida = 76,               /* elem_salida  */
  YYSYMBOL_expresion = 77,                 /* expresion  */
  YYSYMBOL_Variable_usar = 78,             /* Variable_usar  */
  YYSYMBOL_llamada_funcion = 79,           /* llamada_funcion  */
  YYSYMBOL_80_9 = 80,                      /* $@9  */
  YYSYMBOL_lista_argumentos_opt = 81,      /* lista_argumentos_opt  */
  YYSYMBOL_lista_argumentos = 82,          /* lista_argumentos  */
  YYSYMBOL_constante = 83,                 /* constante  */
  YYSYMBOL_constante_array = 84,           /* constante_array  */
  YYSYMBOL_fila_array = 85,                /* fila_array  */
  YYSYMBOL_lista_expresiones = 86,         /* lista_expresiones  */
  YYSYMBOL_lista_filas = 87                /* lista_filas  */
};
typedef enum yysymbol_kind_t yysymbol_kind_t;




#ifdef short
# undef short
#endif

/* On compilers that do not define __PTRDIFF_MAX__ etc., make sure
   <limits.h> and (if available) <stdint.h> are included
   so that the code can choose integer types of a good width.  */

#ifndef __PTRDIFF_MAX__
# include <limits.h> /* INFRINGES ON USER NAME SPACE */
# if defined __STDC_VERSION__ && 199901 <= __STDC_VERSION__
#  include <stdint.h> /* INFRINGES ON USER NAME SPACE */
#  define YY_STDINT_H
# endif
#endif

/* Narrow types that promote to a signed type and that can represent a
   signed or unsigned integer of at least N bits.  In tables they can
   save space and decrease cache pressure.  Promoting to a signed type
   helps avoid bugs in integer arithmetic.  */

#ifdef __INT_LEAST8_MAX__
typedef __INT_LEAST8_TYPE__ yytype_int8;
#elif defined YY_STDINT_H
typedef int_least8_t yytype_int8;
#else
typedef signed char yytype_int8;
#endif

#ifdef __INT_LEAST16_MAX__
typedef __INT_LEAST16_TYPE__ yytype_int16;
#elif defined YY_STDINT_H
typedef int_least16_t yytype_int16;
#else
typedef short yytype_int16;
#endif

/* Work around bug in HP-UX 11.23, which defines these macros
   incorrectly for preprocessor constants.  This workaround can likely
   be removed in 2023, as HPE has promised support for HP-UX 11.23
   (aka HP-UX 11i v2) only through the end of 2022; see Table 2 of
   <https://h20195.www2.hpe.com/V2/getpdf.aspx/4AA4-7673ENW.pdf>.  */
#ifdef __hpux
# undef UINT_LEAST8_MAX
# undef UINT_LEAST16_MAX
# define UINT_LEAST8_MAX 255
# define UINT_LEAST16_MAX 65535
#endif

#if defined __UINT_LEAST8_MAX__ && __UINT_LEAST8_MAX__ <= __INT_MAX__
typedef __UINT_LEAST8_TYPE__ yytype_uint8;
#elif (!defined __UINT_LEAST8_MAX__ && defined YY_STDINT_H \
       && UINT_LEAST8_MAX <= INT_MAX)
typedef uint_least8_t yytype_uint8;
#elif !defined __UINT_LEAST8_MAX__ && UCHAR_MAX <= INT_MAX
typedef unsigned char yytype_uint8;
#else
typedef short yytype_uint8;
#endif

#if defined __UINT_LEAST16_MAX__ && __UINT_LEAST16_MAX__ <= __INT_MAX__
typedef __UINT_LEAST16_TYPE__ yytype_uint16;
#elif (!defined __UINT_LEAST16_MAX__ && defined YY_STDINT_H \
       && UINT_LEAST16_MAX <= INT_MAX)
typedef uint_least16_t yytype_uint16;
#elif !defined __UINT_LEAST16_MAX__ && USHRT_MAX <= INT_MAX
typedef unsigned short yytype_uint16;
#else
typedef int yytype_uint16;
#endif

#ifndef YYPTRDIFF_T
# if defined __PTRDIFF_TYPE__ && defined __PTRDIFF_MAX__
#  define YYPTRDIFF_T __PTRDIFF_TYPE__
#  define YYPTRDIFF_MAXIMUM __PTRDIFF_MAX__
# elif defined PTRDIFF_MAX
#  ifndef ptrdiff_t
#   include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  endif
#  define YYPTRDIFF_T ptrdiff_t
#  define YYPTRDIFF_MAXIMUM PTRDIFF_MAX
# else
#  define YYPTRDIFF_T long
#  define YYPTRDIFF_MAXIMUM LONG_MAX
# endif
#endif

#ifndef YYSIZE_T
# ifdef __SIZE_TYPE__
#  define YYSIZE_T __SIZE_TYPE__
# elif defined size_t
#  define YYSIZE_T size_t
# elif defined __STDC_VERSION__ && 199901 <= __STDC_VERSION__
#  include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  define YYSIZE_T size_t
# else
#  define YYSIZE_T unsigned
# endif
#endif

#define YYSIZE_MAXIMUM                                  \
  YY_CAST (YYPTRDIFF_T,                                 \
           (YYPTRDIFF_MAXIMUM < YY_CAST (YYSIZE_T, -1)  \
            ? YYPTRDIFF_MAXIMUM                         \
            : YY_CAST (YYSIZE_T, -1)))

#define YYSIZEOF(X) YY_CAST (YYPTRDIFF_T, sizeof (X))


/* Stored state numbers (used for stacks). */
typedef yytype_uint8 yy_state_t;

/* State numbers in computations.  */
typedef int yy_state_fast_t;

#ifndef YY_
# if defined YYENABLE_NLS && YYENABLE_NLS
#  if ENABLE_NLS
#   include <libintl.h> /* INFRINGES ON USER NAME SPACE */
#   define YY_(Msgid) dgettext ("bison-runtime", Msgid)
#  endif
# endif
# ifndef YY_
#  define YY_(Msgid) Msgid
# endif
#endif


#ifndef YY_ATTRIBUTE_PURE
# if defined __GNUC__ && 2 < __GNUC__ + (96 <= __GNUC_MINOR__)
#  define YY_ATTRIBUTE_PURE __attribute__ ((__pure__))
# else
#  define YY_ATTRIBUTE_PURE
# endif
#endif

#ifndef YY_ATTRIBUTE_UNUSED
# if defined __GNUC__ && 2 < __GNUC__ + (7 <= __GNUC_MINOR__)
#  define YY_ATTRIBUTE_UNUSED __attribute__ ((__unused__))
# else
#  define YY_ATTRIBUTE_UNUSED
# endif
#endif

/* Suppress unused-variable warnings by "using" E.  */
#if ! defined lint || defined __GNUC__
# define YY_USE(E) ((void) (E))
#else
# define YY_USE(E) /* empty */
#endif

/* Suppress an incorrect diagnostic about yylval being uninitialized.  */
#if defined __GNUC__ && ! defined __ICC && 406 <= __GNUC__ * 100 + __GNUC_MINOR__
# if __GNUC__ * 100 + __GNUC_MINOR__ < 407
#  define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN                           \
    _Pragma ("GCC diagnostic push")                                     \
    _Pragma ("GCC diagnostic ignored \"-Wuninitialized\"")
# else
#  define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN                           \
    _Pragma ("GCC diagnostic push")                                     \
    _Pragma ("GCC diagnostic ignored \"-Wuninitialized\"")              \
    _Pragma ("GCC diagnostic ignored \"-Wmaybe-uninitialized\"")
# endif
# define YY_IGNORE_MAYBE_UNINITIALIZED_END      \
    _Pragma ("GCC diagnostic pop")
#else
# define YY_INITIAL_VALUE(Value) Value
#endif
#ifndef YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
# define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
# define YY_IGNORE_MAYBE_UNINITIALIZED_END
#endif
#ifndef YY_INITIAL_VALUE
# define YY_INITIAL_VALUE(Value) /* Nothing. */
#endif

#if defined __cplusplus && defined __GNUC__ && ! defined __ICC && 6 <= __GNUC__
# define YY_IGNORE_USELESS_CAST_BEGIN                          \
    _Pragma ("GCC diagnostic push")                            \
    _Pragma ("GCC diagnostic ignored \"-Wuseless-cast\"")
# define YY_IGNORE_USELESS_CAST_END            \
    _Pragma ("GCC diagnostic pop")
#endif
#ifndef YY_IGNORE_USELESS_CAST_BEGIN
# define YY_IGNORE_USELESS_CAST_BEGIN
# define YY_IGNORE_USELESS_CAST_END
#endif


#define YY_ASSERT(E) ((void) (0 && (E)))

#if 1

/* The parser invokes alloca or malloc; define the necessary symbols.  */

# ifdef YYSTACK_USE_ALLOCA
#  if YYSTACK_USE_ALLOCA
#   ifdef __GNUC__
#    define YYSTACK_ALLOC __builtin_alloca
#   elif defined __BUILTIN_VA_ARG_INCR
#    include <alloca.h> /* INFRINGES ON USER NAME SPACE */
#   elif defined _AIX
#    define YYSTACK_ALLOC __alloca
#   elif defined _MSC_VER
#    include <malloc.h> /* INFRINGES ON USER NAME SPACE */
#    define alloca _alloca
#   else
#    define YYSTACK_ALLOC alloca
#    if ! defined _ALLOCA_H && ! defined EXIT_SUCCESS
#     include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
      /* Use EXIT_SUCCESS as a witness for stdlib.h.  */
#     ifndef EXIT_SUCCESS
#      define EXIT_SUCCESS 0
#     endif
#    endif
#   endif
#  endif
# endif

# ifdef YYSTACK_ALLOC
   /* Pacify GCC's 'empty if-body' warning.  */
#  define YYSTACK_FREE(Ptr) do { /* empty */; } while (0)
#  ifndef YYSTACK_ALLOC_MAXIMUM
    /* The OS might guarantee only one guard page at the bottom of the stack,
       and a page size can be as small as 4096 bytes.  So we cannot safely
       invoke alloca (N) if N exceeds 4096.  Use a slightly smaller number
       to allow for a few compiler-allocated temporary stack slots.  */
#   define YYSTACK_ALLOC_MAXIMUM 4032 /* reasonable circa 2006 */
#  endif
# else
#  define YYSTACK_ALLOC YYMALLOC
#  define YYSTACK_FREE YYFREE
#  ifndef YYSTACK_ALLOC_MAXIMUM
#   define YYSTACK_ALLOC_MAXIMUM YYSIZE_MAXIMUM
#  endif
#  if (defined __cplusplus && ! defined EXIT_SUCCESS \
       && ! ((defined YYMALLOC || defined malloc) \
             && (defined YYFREE || defined free)))
#   include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
#   ifndef EXIT_SUCCESS
#    define EXIT_SUCCESS 0
#   endif
#  endif
#  ifndef YYMALLOC
#   define YYMALLOC malloc
#   if ! defined malloc && ! defined EXIT_SUCCESS
void *malloc (YYSIZE_T); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
#  ifndef YYFREE
#   define YYFREE free
#   if ! defined free && ! defined EXIT_SUCCESS
void free (void *); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
# endif
#endif /* 1 */

#if (! defined yyoverflow \
     && (! defined __cplusplus \
         || (defined YYSTYPE_IS_TRIVIAL && YYSTYPE_IS_TRIVIAL)))

/* A type that is properly aligned for any stack member.  */
union yyalloc
{
  yy_state_t yyss_alloc;
  YYSTYPE yyvs_alloc;
};

/* The size of the maximum gap between one aligned stack and the next.  */
# define YYSTACK_GAP_MAXIMUM (YYSIZEOF (union yyalloc) - 1)

/* The size of an array large to enough to hold all stacks, each with
   N elements.  */
# define YYSTACK_BYTES(N) \
     ((N) * (YYSIZEOF (yy_state_t) + YYSIZEOF (YYSTYPE)) \
      + YYSTACK_GAP_MAXIMUM)

# define YYCOPY_NEEDED 1

/* Relocate STACK from its old location to the new one.  The
   local variables YYSIZE and YYSTACKSIZE give the old and new number of
   elements in the stack, and YYPTR gives the new location of the
   stack.  Advance YYPTR to a properly aligned location for the next
   stack.  */
# define YYSTACK_RELOCATE(Stack_alloc, Stack)                           \
    do                                                                  \
      {                                                                 \
        YYPTRDIFF_T yynewbytes;                                         \
        YYCOPY (&yyptr->Stack_alloc, Stack, yysize);                    \
        Stack = &yyptr->Stack_alloc;                                    \
        yynewbytes = yystacksize * YYSIZEOF (*Stack) + YYSTACK_GAP_MAXIMUM; \
        yyptr += yynewbytes / YYSIZEOF (*yyptr);                        \
      }                                                                 \
    while (0)

#endif

#if defined YYCOPY_NEEDED && YYCOPY_NEEDED
/* Copy COUNT objects from SRC to DST.  The source and destination do
   not overlap.  */
# ifndef YYCOPY
#  if defined __GNUC__ && 1 < __GNUC__
#   define YYCOPY(Dst, Src, Count) \
      __builtin_memcpy (Dst, Src, YY_CAST (YYSIZE_T, (Count)) * sizeof (*(Src)))
#  else
#   define YYCOPY(Dst, Src, Count)              \
      do                                        \
        {                                       \
          YYPTRDIFF_T yyi;                      \
          for (yyi = 0; yyi < (Count); yyi++)   \
            (Dst)[yyi] = (Src)[yyi];            \
        }                                       \
      while (0)
#  endif
# endif
#endif /* !YYCOPY_NEEDED */

/* YYFINAL -- State number of the termination state.  */
#define YYFINAL  5
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   264

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  39
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  49
/* YYNRULES -- Number of rules.  */
#define YYNRULES  98
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  174

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   293


/* YYTRANSLATE(TOKEN-NUM) -- Symbol number corresponding to TOKEN-NUM
   as returned by yylex, with out-of-bounds checking.  */
#define YYTRANSLATE(YYX)                                \
  (0 <= (YYX) && (YYX) <= YYMAXUTOK                     \
   ? YY_CAST (yysymbol_kind_t, yytranslate[YYX])        \
   : YYSYMBOL_YYUNDEF)

/* YYTRANSLATE[TOKEN-NUM] -- Symbol number corresponding to TOKEN-NUM
   as returned by yylex.  */
static const yytype_int8 yytranslate[] =
{
       0,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     1,     2,     3,     4,
       5,     6,     7,     8,     9,    10,    11,    12,    13,    14,
      15,    16,    17,    18,    19,    20,    21,    22,    23,    24,
      25,    26,    27,    28,    29,    30,    31,    32,    33,    34,
      35,    36,    37,    38
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,    74,    74,    78,    84,    86,    84,    92,    93,    97,
     107,   108,   112,   113,   117,   117,   118,   122,   127,   130,
     136,   138,   140,   149,   149,   156,   157,   161,   162,   166,
     168,   176,   177,   181,   182,   183,   184,   185,   186,   187,
     188,   189,   190,   192,   196,   202,   208,   214,   216,   216,
     221,   222,   221,   229,   233,   237,   243,   243,   249,   251,
     256,   257,   261,   263,   272,   274,   276,   278,   280,   282,
     284,   286,   288,   290,   292,   294,   296,   298,   303,   305,
     307,   312,   312,   318,   319,   323,   326,   336,   338,   340,
     342,   344,   349,   351,   356,   361,   363,   368,   370
};
#endif

/** Accessing symbol of state STATE.  */
#define YY_ACCESSING_SYMBOL(State) YY_CAST (yysymbol_kind_t, yystos[State])

#if 1
/* The user-facing name of the symbol whose (internal) number is
   YYSYMBOL.  No bounds checking.  */
static const char *yysymbol_name (yysymbol_kind_t yysymbol) YY_ATTRIBUTE_UNUSED;

/* YYTNAME[SYMBOL-NUM] -- String name of the symbol SYMBOL-NUM.
   First, the terminals, then, starting at YYNTOKENS, nonterminals.  */
static const char *const yytname[] =
{
  "\"end of file\"", "error", "\"invalid token\"", "PRINCIPAL",
  "INICIO_VAR", "FIN_VAR", "SI", "SINO", "MIENTRAS", "HACER", "HASTA",
  "LEER", "ESCRIBIR", "DEVOLVER", "TIPO_DATO", "CTE_BOOLEANA",
  "CTE_ENTERA", "CTE_REAL", "CTE_CARACTER", "CTE_CADENA", "IDENT",
  "OP_ASSIGN", "PAR_IZQ", "PAR_DER", "LLAVE_IZQ", "LLAVE_DER", "CORCH_IZQ",
  "CORCH_DER", "COMA", "PUNTO_COMA", "OP_OR", "OP_XOR", "OP_AND",
  "OP_IGUAL", "OP_REL", "OP_SUMRES", "OP_MULTDIV", "OP_UNARIO", "ENTONCES",
  "$accept", "Programa", "Cabecera_programa", "bloque", "$@1", "$@2",
  "Declar_de_subprogs", "Declar_subprog", "Declar_de_variables_locales",
  "Variables_locales", "Cuerpo_declar_variables", "$@3", "Tipo_dato",
  "Lista_identificadores", "Variable_declar", "Cabecera_subprog", "$@4",
  "Lista_parametros_opt", "Lista_parametros", "Parametro", "Sentencias",
  "Sentencia", "sentencia_asignacion", "sentencia_incdec", "cabecera_si",
  "sentencia_si", "$@5", "sentencia_mientras", "$@6", "$@7",
  "sentencia_entrada", "sentencia_salida", "sentencia_devolver",
  "sentencia_hacer_hasta", "$@8", "lista_variables",
  "lista_expresiones_o_cadena", "elem_salida", "expresion",
  "Variable_usar", "llamada_funcion", "$@9", "lista_argumentos_opt",
  "lista_argumentos", "constante", "constante_array", "fila_array",
  "lista_expresiones", "lista_filas", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-87)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-85)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
      -9,     8,    30,    15,    40,   -87,   -87,   -87,    34,    55,
     -87,    13,   -87,   -87,   -87,    12,   -87,   -87,    59,   -87,
     -87,    67,   147,   -87,    73,    15,    53,    37,   -87,   -87,
      86,   -87,   -87,    87,    18,   161,    -1,    87,   -87,   127,
     -87,   -87,   -87,   147,   -87,   -87,   -87,   -87,   -87,   -87,
      89,    94,   103,   -87,   113,    67,   -87,   161,   108,    15,
     111,    48,   -87,   -87,   -87,   -87,   -87,   -87,   -87,   161,
     161,   161,   161,    71,   -87,   228,   -87,   -87,   -87,   -87,
     213,   -87,   161,   105,   -87,   -87,   134,   161,   -87,   -87,
     115,   -87,    82,   161,   136,    87,   -87,   157,   228,    29,
     121,    35,   -87,   -87,    18,   -87,   161,   161,   161,   161,
     161,   161,   161,   -87,    74,   195,   -87,   -87,   221,     9,
     124,   -87,   171,   132,   -87,   -87,   -87,   161,   161,   -87,
     161,   -87,    16,    36,   139,    85,    68,   125,   -87,   228,
     140,   129,   142,   147,   -87,   -87,    67,   143,   137,   -87,
     153,   -87,   161,   -87,   228,   -87,   -87,   161,   161,   -87,
     -87,   -87,    14,   155,   147,   185,   228,   205,   -87,   -87,
     -87,   141,   -87,   -87
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_int8 yydefact[] =
{
       0,     0,     0,     0,     0,     1,     4,     2,     0,    11,
       3,     0,     8,    16,    17,     0,    13,    14,     5,    10,
      12,     0,     0,     7,     0,     0,    20,     0,    19,    43,
       0,    50,    56,     0,     0,     0,    78,     0,    33,     0,
      32,    34,    35,     0,    36,    37,    38,    39,    40,    41,
       0,     0,     0,     9,     0,     0,    15,     0,     0,     0,
      78,     0,    59,    77,    89,    87,    88,    90,    63,     0,
       0,     0,     0,     0,    61,    62,    74,    76,    75,    91,
       0,    81,     0,     0,     6,    31,    47,     0,    42,    23,
       0,    18,     0,     0,     0,     0,    53,     0,    96,     0,
      94,     0,    66,    65,     0,    54,     0,     0,     0,     0,
       0,     0,     0,    55,     0,     0,    45,    48,     0,     0,
      21,    46,     0,     0,    58,    64,    92,     0,     0,    93,
       0,    60,    67,    68,    69,    70,    71,    72,    73,    86,
       0,    83,    79,     0,    44,    30,     0,     0,    25,    28,
       0,    51,     0,    97,    95,    98,    82,     0,     0,    49,
      29,    24,     0,     0,     0,     0,    85,     0,    27,    22,
      52,     0,    80,    57
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
     -87,   -87,   -87,     4,   -87,   -87,   -87,   -87,   -87,   -87,
     180,   -87,   -18,   -87,   -51,   -87,   -87,   -87,   -87,    24,
     -87,   -37,   -87,   -87,   -87,   -87,   -87,   -87,   -87,   -87,
     -87,   -87,   -87,   -87,   -87,   -87,   -87,    93,   -26,   -21,
     -19,   -87,   -87,   -87,   -87,   -87,   -86,   -87,   -87
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_uint8 yydefgoto[] =
{
       0,     2,     3,    38,     9,    22,    18,    23,    12,    15,
      16,    21,    17,    27,    28,    25,   119,   147,   148,   149,
      39,    40,    41,    42,    43,    44,   143,    45,    58,   164,
      46,    47,    48,    49,    59,    61,    73,    74,    98,    76,
      77,   114,   140,   141,    78,    79,    99,   100,   101
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
      24,    50,    85,    51,    91,     1,    86,     7,    75,    80,
     145,     4,    62,    13,    13,   145,    83,    19,    50,    63,
      51,    81,    50,    14,    51,    82,    14,    14,    14,    53,
       5,    92,   -26,    64,    65,    66,    67,    68,    36,     6,
      69,   153,    70,    97,   155,   102,   103,   107,   108,   109,
     110,   111,   112,    71,   126,    72,   115,    10,   127,    11,
     129,   118,     8,    94,   130,    55,    56,   122,   108,   109,
     110,   111,   112,    14,   124,    63,    95,    96,    75,    54,
     132,   133,   134,   135,   136,   137,   138,    26,   139,    64,
      65,    66,    67,    52,    36,   160,    69,   -84,    70,   104,
     105,   146,   154,   111,   112,   121,   159,    60,    57,    71,
      87,    72,   106,   107,   108,   109,   110,   111,   112,   110,
     111,   112,    50,    88,    51,    89,   165,   170,    29,    90,
      93,   166,   167,    30,   116,    31,    32,    82,    33,    34,
      35,   117,   120,    50,   146,    51,   123,    36,    29,   128,
     150,     6,    84,    30,   152,    31,    32,   157,    33,    34,
      35,   112,    63,   156,    37,   162,   161,    36,   158,   163,
     173,     6,   109,   110,   111,   112,    64,    65,    66,    67,
     125,    36,   169,    69,    37,    70,   168,   106,   107,   108,
     109,   110,   111,   112,   151,    20,    71,   131,    72,     0,
       0,   106,   107,   108,   109,   110,   111,   112,   171,     0,
       0,     0,     0,     0,     0,   106,   107,   108,   109,   110,
     111,   112,   142,     0,     0,   106,   107,   108,   109,   110,
     111,   112,   172,     0,     0,   106,   107,   108,   109,   110,
     111,   112,   113,   106,   107,   108,   109,   110,   111,   112,
     144,   106,   107,   108,   109,   110,   111,   112,   106,   107,
     108,   109,   110,   111,   112
};

static const yytype_int16 yycheck[] =
{
      18,    22,    39,    22,    55,    14,    43,     3,    34,    35,
       1,     3,    33,     1,     1,     1,    37,     5,    39,     1,
      39,    22,    43,    14,    43,    26,    14,    14,    14,    25,
       0,    57,    23,    15,    16,    17,    18,    19,    20,    24,
      22,   127,    24,    69,   130,    71,    72,    31,    32,    33,
      34,    35,    36,    35,    25,    37,    82,    23,    29,     4,
      25,    87,    22,    59,    29,    28,    29,    93,    32,    33,
      34,    35,    36,    14,    95,     1,    28,    29,   104,    26,
     106,   107,   108,   109,   110,   111,   112,    20,   114,    15,
      16,    17,    18,    20,    20,   146,    22,    23,    24,    28,
      29,   119,   128,    35,    36,    23,   143,    20,    22,    35,
      21,    37,    30,    31,    32,    33,    34,    35,    36,    34,
      35,    36,   143,    29,   143,    22,   152,   164,     1,    16,
      22,   157,   158,     6,    29,     8,     9,    26,    11,    12,
      13,     7,    27,   164,   162,   164,    10,    20,     1,    28,
      26,    24,    25,     6,    22,     8,     9,    28,    11,    12,
      13,    36,     1,    23,    37,    28,    23,    20,    26,    16,
      29,    24,    33,    34,    35,    36,    15,    16,    17,    18,
      23,    20,    27,    22,    37,    24,   162,    30,    31,    32,
      33,    34,    35,    36,    23,    15,    35,   104,    37,    -1,
      -1,    30,    31,    32,    33,    34,    35,    36,    23,    -1,
      -1,    -1,    -1,    -1,    -1,    30,    31,    32,    33,    34,
      35,    36,    27,    -1,    -1,    30,    31,    32,    33,    34,
      35,    36,    27,    -1,    -1,    30,    31,    32,    33,    34,
      35,    36,    29,    30,    31,    32,    33,    34,    35,    36,
      29,    30,    31,    32,    33,    34,    35,    36,    30,    31,
      32,    33,    34,    35,    36
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int8 yystos[] =
{
       0,    14,    40,    41,     3,     0,    24,    42,    22,    43,
      23,     4,    47,     1,    14,    48,    49,    51,    45,     5,
      49,    50,    44,    46,    51,    54,    20,    52,    53,     1,
       6,     8,     9,    11,    12,    13,    20,    37,    42,    59,
      60,    61,    62,    63,    64,    66,    69,    70,    71,    72,
      78,    79,    20,    42,    26,    28,    29,    22,    67,    73,
      20,    74,    78,     1,    15,    16,    17,    18,    19,    22,
      24,    35,    37,    75,    76,    77,    78,    79,    83,    84,
      77,    22,    26,    78,    25,    60,    60,    21,    29,    22,
      16,    53,    77,    22,    42,    28,    29,    77,    77,    85,
      86,    87,    77,    77,    28,    29,    30,    31,    32,    33,
      34,    35,    36,    29,    80,    77,    29,     7,    77,    55,
      27,    23,    77,    10,    78,    23,    25,    29,    28,    25,
      29,    76,    77,    77,    77,    77,    77,    77,    77,    77,
      81,    82,    27,    65,    29,     1,    51,    56,    57,    58,
      26,    23,    22,    85,    77,    85,    23,    28,    26,    60,
      53,    23,    28,    16,    68,    77,    77,    77,    58,    27,
      60,    23,    27,    29
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr1[] =
{
       0,    39,    40,    41,    43,    44,    42,    45,    45,    46,
      47,    47,    48,    48,    50,    49,    49,    51,    52,    52,
      53,    53,    53,    55,    54,    56,    56,    57,    57,    58,
      58,    59,    59,    60,    60,    60,    60,    60,    60,    60,
      60,    60,    60,    60,    61,    62,    63,    64,    65,    64,
      67,    68,    66,    69,    70,    71,    73,    72,    74,    74,
      75,    75,    76,    76,    77,    77,    77,    77,    77,    77,
      77,    77,    77,    77,    77,    77,    77,    77,    78,    78,
      78,    80,    79,    81,    81,    82,    82,    83,    83,    83,
      83,    83,    84,    84,    85,    86,    86,    87,    87
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     2,     4,     0,     0,     7,     2,     0,     2,
       3,     0,     2,     1,     0,     4,     1,     1,     3,     1,
       1,     4,     7,     0,     6,     1,     0,     3,     1,     2,
       1,     2,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     2,     1,     4,     3,     4,     2,     0,     5,
       0,     0,     7,     3,     3,     3,     0,     8,     3,     1,
       3,     1,     1,     1,     3,     2,     2,     3,     3,     3,
       3,     3,     3,     3,     1,     1,     1,     1,     1,     4,
       7,     0,     5,     1,     0,     3,     1,     1,     1,     1,
       1,     1,     3,     3,     1,     3,     1,     3,     3
};


enum { YYENOMEM = -2 };

#define yyerrok         (yyerrstatus = 0)
#define yyclearin       (yychar = YYEMPTY)

#define YYACCEPT        goto yyacceptlab
#define YYABORT         goto yyabortlab
#define YYERROR         goto yyerrorlab
#define YYNOMEM         goto yyexhaustedlab


#define YYRECOVERING()  (!!yyerrstatus)

#define YYBACKUP(Token, Value)                                    \
  do                                                              \
    if (yychar == YYEMPTY)                                        \
      {                                                           \
        yychar = (Token);                                         \
        yylval = (Value);                                         \
        YYPOPSTACK (yylen);                                       \
        yystate = *yyssp;                                         \
        goto yybackup;                                            \
      }                                                           \
    else                                                          \
      {                                                           \
        yyerror (YY_("syntax error: cannot back up")); \
        YYERROR;                                                  \
      }                                                           \
  while (0)

/* Backward compatibility with an undocumented macro.
   Use YYerror or YYUNDEF. */
#define YYERRCODE YYUNDEF


/* Enable debugging if requested.  */
#if YYDEBUG

# ifndef YYFPRINTF
#  include <stdio.h> /* INFRINGES ON USER NAME SPACE */
#  define YYFPRINTF fprintf
# endif

# define YYDPRINTF(Args)                        \
do {                                            \
  if (yydebug)                                  \
    YYFPRINTF Args;                             \
} while (0)




# define YY_SYMBOL_PRINT(Title, Kind, Value, Location)                    \
do {                                                                      \
  if (yydebug)                                                            \
    {                                                                     \
      YYFPRINTF (stderr, "%s ", Title);                                   \
      yy_symbol_print (stderr,                                            \
                  Kind, Value); \
      YYFPRINTF (stderr, "\n");                                           \
    }                                                                     \
} while (0)


/*-----------------------------------.
| Print this symbol's value on YYO.  |
`-----------------------------------*/

static void
yy_symbol_value_print (FILE *yyo,
                       yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep)
{
  FILE *yyoutput = yyo;
  YY_USE (yyoutput);
  if (!yyvaluep)
    return;
  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  YY_USE (yykind);
  YY_IGNORE_MAYBE_UNINITIALIZED_END
}


/*---------------------------.
| Print this symbol on YYO.  |
`---------------------------*/

static void
yy_symbol_print (FILE *yyo,
                 yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep)
{
  YYFPRINTF (yyo, "%s %s (",
             yykind < YYNTOKENS ? "token" : "nterm", yysymbol_name (yykind));

  yy_symbol_value_print (yyo, yykind, yyvaluep);
  YYFPRINTF (yyo, ")");
}

/*------------------------------------------------------------------.
| yy_stack_print -- Print the state stack from its BOTTOM up to its |
| TOP (included).                                                   |
`------------------------------------------------------------------*/

static void
yy_stack_print (yy_state_t *yybottom, yy_state_t *yytop)
{
  YYFPRINTF (stderr, "Stack now");
  for (; yybottom <= yytop; yybottom++)
    {
      int yybot = *yybottom;
      YYFPRINTF (stderr, " %d", yybot);
    }
  YYFPRINTF (stderr, "\n");
}

# define YY_STACK_PRINT(Bottom, Top)                            \
do {                                                            \
  if (yydebug)                                                  \
    yy_stack_print ((Bottom), (Top));                           \
} while (0)


/*------------------------------------------------.
| Report that the YYRULE is going to be reduced.  |
`------------------------------------------------*/

static void
yy_reduce_print (yy_state_t *yyssp, YYSTYPE *yyvsp,
                 int yyrule)
{
  int yylno = yyrline[yyrule];
  int yynrhs = yyr2[yyrule];
  int yyi;
  YYFPRINTF (stderr, "Reducing stack by rule %d (line %d):\n",
             yyrule - 1, yylno);
  /* The symbols being reduced.  */
  for (yyi = 0; yyi < yynrhs; yyi++)
    {
      YYFPRINTF (stderr, "   $%d = ", yyi + 1);
      yy_symbol_print (stderr,
                       YY_ACCESSING_SYMBOL (+yyssp[yyi + 1 - yynrhs]),
                       &yyvsp[(yyi + 1) - (yynrhs)]);
      YYFPRINTF (stderr, "\n");
    }
}

# define YY_REDUCE_PRINT(Rule)          \
do {                                    \
  if (yydebug)                          \
    yy_reduce_print (yyssp, yyvsp, Rule); \
} while (0)

/* Nonzero means print parse trace.  It is left uninitialized so that
   multiple parsers can coexist.  */
int yydebug;
#else /* !YYDEBUG */
# define YYDPRINTF(Args) ((void) 0)
# define YY_SYMBOL_PRINT(Title, Kind, Value, Location)
# define YY_STACK_PRINT(Bottom, Top)
# define YY_REDUCE_PRINT(Rule)
#endif /* !YYDEBUG */


/* YYINITDEPTH -- initial size of the parser's stacks.  */
#ifndef YYINITDEPTH
# define YYINITDEPTH 200
#endif

/* YYMAXDEPTH -- maximum size the stacks can grow to (effective only
   if the built-in stack extension method is used).

   Do not make this value too large; the results are undefined if
   YYSTACK_ALLOC_MAXIMUM < YYSTACK_BYTES (YYMAXDEPTH)
   evaluated with infinite-precision integer arithmetic.  */

#ifndef YYMAXDEPTH
# define YYMAXDEPTH 10000
#endif


/* Context of a parse error.  */
typedef struct
{
  yy_state_t *yyssp;
  yysymbol_kind_t yytoken;
} yypcontext_t;

/* Put in YYARG at most YYARGN of the expected tokens given the
   current YYCTX, and return the number of tokens stored in YYARG.  If
   YYARG is null, return the number of expected tokens (guaranteed to
   be less than YYNTOKENS).  Return YYENOMEM on memory exhaustion.
   Return 0 if there are more than YYARGN expected tokens, yet fill
   YYARG up to YYARGN. */
static int
yypcontext_expected_tokens (const yypcontext_t *yyctx,
                            yysymbol_kind_t yyarg[], int yyargn)
{
  /* Actual size of YYARG. */
  int yycount = 0;
  int yyn = yypact[+*yyctx->yyssp];
  if (!yypact_value_is_default (yyn))
    {
      /* Start YYX at -YYN if negative to avoid negative indexes in
         YYCHECK.  In other words, skip the first -YYN actions for
         this state because they are default actions.  */
      int yyxbegin = yyn < 0 ? -yyn : 0;
      /* Stay within bounds of both yycheck and yytname.  */
      int yychecklim = YYLAST - yyn + 1;
      int yyxend = yychecklim < YYNTOKENS ? yychecklim : YYNTOKENS;
      int yyx;
      for (yyx = yyxbegin; yyx < yyxend; ++yyx)
        if (yycheck[yyx + yyn] == yyx && yyx != YYSYMBOL_YYerror
            && !yytable_value_is_error (yytable[yyx + yyn]))
          {
            if (!yyarg)
              ++yycount;
            else if (yycount == yyargn)
              return 0;
            else
              yyarg[yycount++] = YY_CAST (yysymbol_kind_t, yyx);
          }
    }
  if (yyarg && yycount == 0 && 0 < yyargn)
    yyarg[0] = YYSYMBOL_YYEMPTY;
  return yycount;
}




#ifndef yystrlen
# if defined __GLIBC__ && defined _STRING_H
#  define yystrlen(S) (YY_CAST (YYPTRDIFF_T, strlen (S)))
# else
/* Return the length of YYSTR.  */
static YYPTRDIFF_T
yystrlen (const char *yystr)
{
  YYPTRDIFF_T yylen;
  for (yylen = 0; yystr[yylen]; yylen++)
    continue;
  return yylen;
}
# endif
#endif

#ifndef yystpcpy
# if defined __GLIBC__ && defined _STRING_H && defined _GNU_SOURCE
#  define yystpcpy stpcpy
# else
/* Copy YYSRC to YYDEST, returning the address of the terminating '\0' in
   YYDEST.  */
static char *
yystpcpy (char *yydest, const char *yysrc)
{
  char *yyd = yydest;
  const char *yys = yysrc;

  while ((*yyd++ = *yys++) != '\0')
    continue;

  return yyd - 1;
}
# endif
#endif

#ifndef yytnamerr
/* Copy to YYRES the contents of YYSTR after stripping away unnecessary
   quotes and backslashes, so that it's suitable for yyerror.  The
   heuristic is that double-quoting is unnecessary unless the string
   contains an apostrophe, a comma, or backslash (other than
   backslash-backslash).  YYSTR is taken from yytname.  If YYRES is
   null, do not copy; instead, return the length of what the result
   would have been.  */
static YYPTRDIFF_T
yytnamerr (char *yyres, const char *yystr)
{
  if (*yystr == '"')
    {
      YYPTRDIFF_T yyn = 0;
      char const *yyp = yystr;
      for (;;)
        switch (*++yyp)
          {
          case '\'':
          case ',':
            goto do_not_strip_quotes;

          case '\\':
            if (*++yyp != '\\')
              goto do_not_strip_quotes;
            else
              goto append;

          append:
          default:
            if (yyres)
              yyres[yyn] = *yyp;
            yyn++;
            break;

          case '"':
            if (yyres)
              yyres[yyn] = '\0';
            return yyn;
          }
    do_not_strip_quotes: ;
    }

  if (yyres)
    return yystpcpy (yyres, yystr) - yyres;
  else
    return yystrlen (yystr);
}
#endif


static int
yy_syntax_error_arguments (const yypcontext_t *yyctx,
                           yysymbol_kind_t yyarg[], int yyargn)
{
  /* Actual size of YYARG. */
  int yycount = 0;
  /* There are many possibilities here to consider:
     - If this state is a consistent state with a default action, then
       the only way this function was invoked is if the default action
       is an error action.  In that case, don't check for expected
       tokens because there are none.
     - The only way there can be no lookahead present (in yychar) is if
       this state is a consistent state with a default action.  Thus,
       detecting the absence of a lookahead is sufficient to determine
       that there is no unexpected or expected token to report.  In that
       case, just report a simple "syntax error".
     - Don't assume there isn't a lookahead just because this state is a
       consistent state with a default action.  There might have been a
       previous inconsistent state, consistent state with a non-default
       action, or user semantic action that manipulated yychar.
     - Of course, the expected token list depends on states to have
       correct lookahead information, and it depends on the parser not
       to perform extra reductions after fetching a lookahead from the
       scanner and before detecting a syntax error.  Thus, state merging
       (from LALR or IELR) and default reductions corrupt the expected
       token list.  However, the list is correct for canonical LR with
       one exception: it will still contain any token that will not be
       accepted due to an error action in a later state.
  */
  if (yyctx->yytoken != YYSYMBOL_YYEMPTY)
    {
      int yyn;
      if (yyarg)
        yyarg[yycount] = yyctx->yytoken;
      ++yycount;
      yyn = yypcontext_expected_tokens (yyctx,
                                        yyarg ? yyarg + 1 : yyarg, yyargn - 1);
      if (yyn == YYENOMEM)
        return YYENOMEM;
      else
        yycount += yyn;
    }
  return yycount;
}

/* Copy into *YYMSG, which is of size *YYMSG_ALLOC, an error message
   about the unexpected token YYTOKEN for the state stack whose top is
   YYSSP.

   Return 0 if *YYMSG was successfully written.  Return -1 if *YYMSG is
   not large enough to hold the message.  In that case, also set
   *YYMSG_ALLOC to the required number of bytes.  Return YYENOMEM if the
   required number of bytes is too large to store.  */
static int
yysyntax_error (YYPTRDIFF_T *yymsg_alloc, char **yymsg,
                const yypcontext_t *yyctx)
{
  enum { YYARGS_MAX = 5 };
  /* Internationalized format string. */
  const char *yyformat = YY_NULLPTR;
  /* Arguments of yyformat: reported tokens (one for the "unexpected",
     one per "expected"). */
  yysymbol_kind_t yyarg[YYARGS_MAX];
  /* Cumulated lengths of YYARG.  */
  YYPTRDIFF_T yysize = 0;

  /* Actual size of YYARG. */
  int yycount = yy_syntax_error_arguments (yyctx, yyarg, YYARGS_MAX);
  if (yycount == YYENOMEM)
    return YYENOMEM;

  switch (yycount)
    {
#define YYCASE_(N, S)                       \
      case N:                               \
        yyformat = S;                       \
        break
    default: /* Avoid compiler warnings. */
      YYCASE_(0, YY_("syntax error"));
      YYCASE_(1, YY_("syntax error, unexpected %s"));
      YYCASE_(2, YY_("syntax error, unexpected %s, expecting %s"));
      YYCASE_(3, YY_("syntax error, unexpected %s, expecting %s or %s"));
      YYCASE_(4, YY_("syntax error, unexpected %s, expecting %s or %s or %s"));
      YYCASE_(5, YY_("syntax error, unexpected %s, expecting %s or %s or %s or %s"));
#undef YYCASE_
    }

  /* Compute error message size.  Don't count the "%s"s, but reserve
     room for the terminator.  */
  yysize = yystrlen (yyformat) - 2 * yycount + 1;
  {
    int yyi;
    for (yyi = 0; yyi < yycount; ++yyi)
      {
        YYPTRDIFF_T yysize1
          = yysize + yytnamerr (YY_NULLPTR, yytname[yyarg[yyi]]);
        if (yysize <= yysize1 && yysize1 <= YYSTACK_ALLOC_MAXIMUM)
          yysize = yysize1;
        else
          return YYENOMEM;
      }
  }

  if (*yymsg_alloc < yysize)
    {
      *yymsg_alloc = 2 * yysize;
      if (! (yysize <= *yymsg_alloc
             && *yymsg_alloc <= YYSTACK_ALLOC_MAXIMUM))
        *yymsg_alloc = YYSTACK_ALLOC_MAXIMUM;
      return -1;
    }

  /* Avoid sprintf, as that infringes on the user's name space.
     Don't have undefined behavior even if the translation
     produced a string with the wrong number of "%s"s.  */
  {
    char *yyp = *yymsg;
    int yyi = 0;
    while ((*yyp = *yyformat) != '\0')
      if (*yyp == '%' && yyformat[1] == 's' && yyi < yycount)
        {
          yyp += yytnamerr (yyp, yytname[yyarg[yyi++]]);
          yyformat += 2;
        }
      else
        {
          ++yyp;
          ++yyformat;
        }
  }
  return 0;
}


/*-----------------------------------------------.
| Release the memory associated to this symbol.  |
`-----------------------------------------------*/

static void
yydestruct (const char *yymsg,
            yysymbol_kind_t yykind, YYSTYPE *yyvaluep)
{
  YY_USE (yyvaluep);
  if (!yymsg)
    yymsg = "Deleting";
  YY_SYMBOL_PRINT (yymsg, yykind, yyvaluep, yylocationp);

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  YY_USE (yykind);
  YY_IGNORE_MAYBE_UNINITIALIZED_END
}


/* Lookahead token kind.  */
int yychar;

/* The semantic value of the lookahead symbol.  */
YYSTYPE yylval;
/* Number of syntax errors so far.  */
int yynerrs;




/*----------.
| yyparse.  |
`----------*/

int
yyparse (void)
{
    yy_state_fast_t yystate = 0;
    /* Number of tokens to shift before error messages enabled.  */
    int yyerrstatus = 0;

    /* Refer to the stacks through separate pointers, to allow yyoverflow
       to reallocate them elsewhere.  */

    /* Their size.  */
    YYPTRDIFF_T yystacksize = YYINITDEPTH;

    /* The state stack: array, bottom, top.  */
    yy_state_t yyssa[YYINITDEPTH];
    yy_state_t *yyss = yyssa;
    yy_state_t *yyssp = yyss;

    /* The semantic value stack: array, bottom, top.  */
    YYSTYPE yyvsa[YYINITDEPTH];
    YYSTYPE *yyvs = yyvsa;
    YYSTYPE *yyvsp = yyvs;

  int yyn;
  /* The return value of yyparse.  */
  int yyresult;
  /* Lookahead symbol kind.  */
  yysymbol_kind_t yytoken = YYSYMBOL_YYEMPTY;
  /* The variables used to return semantic value and location from the
     action routines.  */
  YYSTYPE yyval;

  /* Buffer for error messages, and its allocated size.  */
  char yymsgbuf[128];
  char *yymsg = yymsgbuf;
  YYPTRDIFF_T yymsg_alloc = sizeof yymsgbuf;

#define YYPOPSTACK(N)   (yyvsp -= (N), yyssp -= (N))

  /* The number of symbols on the RHS of the reduced rule.
     Keep to zero when no symbol should be popped.  */
  int yylen = 0;

  YYDPRINTF ((stderr, "Starting parse\n"));

  yychar = YYEMPTY; /* Cause a token to be read.  */

  goto yysetstate;


/*------------------------------------------------------------.
| yynewstate -- push a new state, which is found in yystate.  |
`------------------------------------------------------------*/
yynewstate:
  /* In all cases, when you get here, the value and location stacks
     have just been pushed.  So pushing a state here evens the stacks.  */
  yyssp++;


/*--------------------------------------------------------------------.
| yysetstate -- set current state (the top of the stack) to yystate.  |
`--------------------------------------------------------------------*/
yysetstate:
  YYDPRINTF ((stderr, "Entering state %d\n", yystate));
  YY_ASSERT (0 <= yystate && yystate < YYNSTATES);
  YY_IGNORE_USELESS_CAST_BEGIN
  *yyssp = YY_CAST (yy_state_t, yystate);
  YY_IGNORE_USELESS_CAST_END
  YY_STACK_PRINT (yyss, yyssp);

  if (yyss + yystacksize - 1 <= yyssp)
#if !defined yyoverflow && !defined YYSTACK_RELOCATE
    YYNOMEM;
#else
    {
      /* Get the current used size of the three stacks, in elements.  */
      YYPTRDIFF_T yysize = yyssp - yyss + 1;

# if defined yyoverflow
      {
        /* Give user a chance to reallocate the stack.  Use copies of
           these so that the &'s don't force the real ones into
           memory.  */
        yy_state_t *yyss1 = yyss;
        YYSTYPE *yyvs1 = yyvs;

        /* Each stack pointer address is followed by the size of the
           data in use in that stack, in bytes.  This used to be a
           conditional around just the two extra args, but that might
           be undefined if yyoverflow is a macro.  */
        yyoverflow (YY_("memory exhausted"),
                    &yyss1, yysize * YYSIZEOF (*yyssp),
                    &yyvs1, yysize * YYSIZEOF (*yyvsp),
                    &yystacksize);
        yyss = yyss1;
        yyvs = yyvs1;
      }
# else /* defined YYSTACK_RELOCATE */
      /* Extend the stack our own way.  */
      if (YYMAXDEPTH <= yystacksize)
        YYNOMEM;
      yystacksize *= 2;
      if (YYMAXDEPTH < yystacksize)
        yystacksize = YYMAXDEPTH;

      {
        yy_state_t *yyss1 = yyss;
        union yyalloc *yyptr =
          YY_CAST (union yyalloc *,
                   YYSTACK_ALLOC (YY_CAST (YYSIZE_T, YYSTACK_BYTES (yystacksize))));
        if (! yyptr)
          YYNOMEM;
        YYSTACK_RELOCATE (yyss_alloc, yyss);
        YYSTACK_RELOCATE (yyvs_alloc, yyvs);
#  undef YYSTACK_RELOCATE
        if (yyss1 != yyssa)
          YYSTACK_FREE (yyss1);
      }
# endif

      yyssp = yyss + yysize - 1;
      yyvsp = yyvs + yysize - 1;

      YY_IGNORE_USELESS_CAST_BEGIN
      YYDPRINTF ((stderr, "Stack size increased to %ld\n",
                  YY_CAST (long, yystacksize)));
      YY_IGNORE_USELESS_CAST_END

      if (yyss + yystacksize - 1 <= yyssp)
        YYABORT;
    }
#endif /* !defined yyoverflow && !defined YYSTACK_RELOCATE */


  if (yystate == YYFINAL)
    YYACCEPT;

  goto yybackup;


/*-----------.
| yybackup.  |
`-----------*/
yybackup:
  /* Do appropriate processing given the current state.  Read a
     lookahead token if we need one and don't already have one.  */

  /* First try to decide what to do without reference to lookahead token.  */
  yyn = yypact[yystate];
  if (yypact_value_is_default (yyn))
    goto yydefault;

  /* Not known => get a lookahead token if don't already have one.  */

  /* YYCHAR is either empty, or end-of-input, or a valid lookahead.  */
  if (yychar == YYEMPTY)
    {
      YYDPRINTF ((stderr, "Reading a token\n"));
      yychar = yylex ();
    }

  if (yychar <= YYEOF)
    {
      yychar = YYEOF;
      yytoken = YYSYMBOL_YYEOF;
      YYDPRINTF ((stderr, "Now at end of input.\n"));
    }
  else if (yychar == YYerror)
    {
      /* The scanner already issued an error message, process directly
         to error recovery.  But do not keep the error token as
         lookahead, it is too special and may lead us to an endless
         loop in error recovery. */
      yychar = YYUNDEF;
      yytoken = YYSYMBOL_YYerror;
      goto yyerrlab1;
    }
  else
    {
      yytoken = YYTRANSLATE (yychar);
      YY_SYMBOL_PRINT ("Next token is", yytoken, &yylval, &yylloc);
    }

  /* If the proper action on seeing token YYTOKEN is to reduce or to
     detect an error, take that action.  */
  yyn += yytoken;
  if (yyn < 0 || YYLAST < yyn || yycheck[yyn] != yytoken)
    goto yydefault;
  yyn = yytable[yyn];
  if (yyn <= 0)
    {
      if (yytable_value_is_error (yyn))
        goto yyerrlab;
      yyn = -yyn;
      goto yyreduce;
    }

  /* Count tokens shifted since error; after three, turn off error
     status.  */
  if (yyerrstatus)
    yyerrstatus--;

  /* Shift the lookahead token.  */
  YY_SYMBOL_PRINT ("Shifting", yytoken, &yylval, &yylloc);
  yystate = yyn;
  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END

  /* Discard the shifted token.  */
  yychar = YYEMPTY;
  goto yynewstate;


/*-----------------------------------------------------------.
| yydefault -- do the default action for the current state.  |
`-----------------------------------------------------------*/
yydefault:
  yyn = yydefact[yystate];
  if (yyn == 0)
    goto yyerrlab;
  goto yyreduce;


/*-----------------------------.
| yyreduce -- do a reduction.  |
`-----------------------------*/
yyreduce:
  /* yyn is the number of a rule to reduce with.  */
  yylen = yyr2[yyn];

  /* If YYLEN is nonzero, implement the default value of the action:
     '$$ = $1'.

     Otherwise, the following line sets YYVAL to garbage.
     This behavior is undocumented and Bison
     users should not rely upon it.  Assigning to YYVAL
     unconditionally makes the parser a bit smaller, and it avoids a
     GCC warning that YYVAL may be used uninitialized.  */
  yyval = yyvsp[1-yylen];


  YY_REDUCE_PRINT (yyn);
  switch (yyn)
    {
  case 3: /* Cabecera_programa: TIPO_DATO PRINCIPAL PAR_IZQ PAR_DER  */
#line 79 "semantico.y"
      { GS_InicioPrograma(GS_ConvertirTipo(yyvsp[-3].atrib));
        GC_InicioPrograma(); }
#line 1577 "semantico.tab.c"
    break;

  case 4: /* $@1: %empty  */
#line 84 "semantico.y"
                { GS_InicioBloque(); GC_InicioBloque(); }
#line 1583 "semantico.tab.c"
    break;

  case 5: /* $@2: %empty  */
#line 86 "semantico.y"
      { GC_InicioCuerpoBloque(); }
#line 1589 "semantico.tab.c"
    break;

  case 6: /* bloque: LLAVE_IZQ $@1 Declar_de_variables_locales Declar_de_subprogs $@2 Sentencias LLAVE_DER  */
#line 88 "semantico.y"
                { GC_FinBloque(); GS_FinBloque(); }
#line 1595 "semantico.tab.c"
    break;

  case 9: /* Declar_subprog: Cabecera_subprog bloque  */
#line 98 "semantico.y"
      { GS_FinSubprograma();
        GC_FinSubprograma(); }
#line 1602 "semantico.tab.c"
    break;

  case 14: /* $@3: %empty  */
#line 117 "semantico.y"
                { GS_EstablecerTipoTmp(yyvsp[0].tipo); }
#line 1608 "semantico.tab.c"
    break;

  case 17: /* Tipo_dato: TIPO_DATO  */
#line 123 "semantico.y"
      { yyval = GS_CrearAtributo(GS_ConvertirTipo(yyvsp[0].atrib), 0, 0, 0); }
#line 1614 "semantico.tab.c"
    break;

  case 18: /* Lista_identificadores: Lista_identificadores COMA Variable_declar  */
#line 128 "semantico.y"
      { GS_DeclararVariable(yyvsp[0].cadena, yyvsp[0].tipoEstr, yyvsp[0].tamDim1, yyvsp[0].tamDim2);
        GC_DeclararVariable(yyvsp[0].cadena, (dtipo)tipoTmp, yyvsp[0].tipoEstr, yyvsp[0].tamDim1, yyvsp[0].tamDim2); }
#line 1621 "semantico.tab.c"
    break;

  case 19: /* Lista_identificadores: Variable_declar  */
#line 131 "semantico.y"
      { GS_DeclararVariable(yyvsp[0].cadena, yyvsp[0].tipoEstr, yyvsp[0].tamDim1, yyvsp[0].tamDim2);
        GC_DeclararVariable(yyvsp[0].cadena, (dtipo)tipoTmp, yyvsp[0].tipoEstr, yyvsp[0].tamDim1, yyvsp[0].tamDim2); }
#line 1628 "semantico.tab.c"
    break;

  case 20: /* Variable_declar: IDENT  */
#line 137 "semantico.y"
      { yyval = GS_CrearAtributo(NO_ASIGNADO, 0, 0, 0); yyval.cadena = yyvsp[0].cadena; }
#line 1634 "semantico.tab.c"
    break;

  case 21: /* Variable_declar: IDENT CORCH_IZQ CTE_ENTERA CORCH_DER  */
#line 139 "semantico.y"
      { yyval = GS_CrearAtributo(NO_ASIGNADO, 1, (unsigned int)yyvsp[-1].atrib, 0); yyval.cadena = yyvsp[-3].cadena; }
#line 1640 "semantico.tab.c"
    break;

  case 22: /* Variable_declar: IDENT CORCH_IZQ CTE_ENTERA CORCH_DER CORCH_IZQ CTE_ENTERA CORCH_DER  */
#line 141 "semantico.y"
      { yyval = GS_CrearAtributo(NO_ASIGNADO, 2, (unsigned int)yyvsp[-4].atrib, (unsigned int)yyvsp[-1].atrib); yyval.cadena = yyvsp[-6].cadena; }
#line 1646 "semantico.tab.c"
    break;

  case 23: /* $@4: %empty  */
#line 149 "semantico.y"
                              { GS_InicioSubprograma(yyvsp[-1].cadena, yyvsp[-2].tipo); }
#line 1652 "semantico.tab.c"
    break;

  case 24: /* Cabecera_subprog: Tipo_dato IDENT PAR_IZQ $@4 Lista_parametros_opt PAR_DER  */
#line 151 "semantico.y"
      { GS_FinCabeceraSubprograma();
        GC_InicioSubprograma(yyvsp[-4].cadena, yyvsp[-5].tipo); }
#line 1659 "semantico.tab.c"
    break;

  case 29: /* Parametro: Tipo_dato Variable_declar  */
#line 167 "semantico.y"
      { GS_DeclararParametro(yyvsp[0].cadena, yyvsp[-1].tipo, yyvsp[0].tipoEstr, yyvsp[0].tamDim1, yyvsp[0].tamDim2); }
#line 1665 "semantico.tab.c"
    break;

  case 42: /* Sentencia: llamada_funcion PUNTO_COMA  */
#line 191 "semantico.y"
      { GC_SentenciaLlamada(yyvsp[-1]); }
#line 1671 "semantico.tab.c"
    break;

  case 44: /* sentencia_asignacion: Variable_usar OP_ASSIGN expresion PUNTO_COMA  */
#line 197 "semantico.y"
      { GS_ComprobarAsignacion(yyvsp[-3], yyvsp[-1]);
        GC_Asignacion(yyvsp[-3], yyvsp[-1]); }
#line 1678 "semantico.tab.c"
    break;

  case 45: /* sentencia_incdec: OP_UNARIO Variable_usar PUNTO_COMA  */
#line 203 "semantico.y"
      { GS_ComprobarOpUnario(yyvsp[-2].atrib, yyvsp[-1]);
        GC_IncDec(yyvsp[-2].cadena, yyvsp[-1]); }
#line 1685 "semantico.tab.c"
    break;

  case 46: /* cabecera_si: SI PAR_IZQ expresion PAR_DER  */
#line 209 "semantico.y"
      { GS_ComprobarCondicion(yyvsp[-1]);
        GC_InicioSi(yyvsp[-1]); }
#line 1692 "semantico.tab.c"
    break;

  case 47: /* sentencia_si: cabecera_si Sentencia  */
#line 215 "semantico.y"
      { GC_FinSiSinSino(); }
#line 1698 "semantico.tab.c"
    break;

  case 48: /* $@5: %empty  */
#line 216 "semantico.y"
                                 { GC_InicioSino(); }
#line 1704 "semantico.tab.c"
    break;

  case 49: /* sentencia_si: cabecera_si Sentencia SINO $@5 Sentencia  */
#line 217 "semantico.y"
      { GC_FinSiConSino(); }
#line 1710 "semantico.tab.c"
    break;

  case 50: /* $@6: %empty  */
#line 221 "semantico.y"
               { GC_InicioMientras(); }
#line 1716 "semantico.tab.c"
    break;

  case 51: /* $@7: %empty  */
#line 222 "semantico.y"
      { GS_ComprobarCondicion(yyvsp[-1]);
        GC_CondicionMientras(yyvsp[-1]); }
#line 1723 "semantico.tab.c"
    break;

  case 52: /* sentencia_mientras: MIENTRAS $@6 PAR_IZQ expresion PAR_DER $@7 Sentencia  */
#line 225 "semantico.y"
      { GC_FinMientras(); }
#line 1729 "semantico.tab.c"
    break;

  case 55: /* sentencia_devolver: DEVOLVER expresion PUNTO_COMA  */
#line 238 "semantico.y"
      { GS_ComprobarDevolver(yyvsp[-1]);
        GC_Devolver(yyvsp[-1]); }
#line 1736 "semantico.tab.c"
    break;

  case 56: /* $@8: %empty  */
#line 243 "semantico.y"
            { GC_InicioHacerHasta(); }
#line 1742 "semantico.tab.c"
    break;

  case 57: /* sentencia_hacer_hasta: HACER $@8 bloque HASTA PAR_IZQ expresion PAR_DER PUNTO_COMA  */
#line 244 "semantico.y"
      { GS_ComprobarCondicion(yyvsp[-2]);
        GC_FinHacerHasta(yyvsp[-2]); }
#line 1749 "semantico.tab.c"
    break;

  case 58: /* lista_variables: lista_variables COMA Variable_usar  */
#line 250 "semantico.y"
      { GC_LeerVariable(yyvsp[0]); }
#line 1755 "semantico.tab.c"
    break;

  case 59: /* lista_variables: Variable_usar  */
#line 252 "semantico.y"
      { GC_LeerVariable(yyvsp[0]); }
#line 1761 "semantico.tab.c"
    break;

  case 62: /* elem_salida: expresion  */
#line 262 "semantico.y"
      { GC_EscribirExpresion(yyvsp[0]); }
#line 1767 "semantico.tab.c"
    break;

  case 63: /* elem_salida: CTE_CADENA  */
#line 264 "semantico.y"
      { GC_EscribirCadena(yyvsp[0].cadena); }
#line 1773 "semantico.tab.c"
    break;

  case 64: /* expresion: PAR_IZQ expresion PAR_DER  */
#line 273 "semantico.y"
      { yyval = yyvsp[-1]; }
#line 1779 "semantico.tab.c"
    break;

  case 65: /* expresion: OP_UNARIO expresion  */
#line 275 "semantico.y"
      { yyval = GC_ExpresionUnaria(GS_ComprobarOpUnario(yyvsp[-1].atrib, yyvsp[0]), yyvsp[-1].cadena, yyvsp[0]); }
#line 1785 "semantico.tab.c"
    break;

  case 66: /* expresion: OP_SUMRES expresion  */
#line 277 "semantico.y"
      { yyval = GC_ExpresionUnaria(GS_ComprobarSignoUnario(yyvsp[0]), yyvsp[-1].cadena, yyvsp[0]); }
#line 1791 "semantico.tab.c"
    break;

  case 67: /* expresion: expresion OP_OR expresion  */
#line 279 "semantico.y"
      { yyval = GC_ExpresionBinaria(GS_ComprobarOpLogico(yyvsp[-2], yyvsp[0]), yyvsp[-2], yyvsp[-1].cadena, yyvsp[0]); }
#line 1797 "semantico.tab.c"
    break;

  case 68: /* expresion: expresion OP_XOR expresion  */
#line 281 "semantico.y"
      { yyval = GC_ExpresionBinaria(GS_ComprobarOpLogico(yyvsp[-2], yyvsp[0]), yyvsp[-2], yyvsp[-1].cadena, yyvsp[0]); }
#line 1803 "semantico.tab.c"
    break;

  case 69: /* expresion: expresion OP_AND expresion  */
#line 283 "semantico.y"
      { yyval = GC_ExpresionBinaria(GS_ComprobarOpLogico(yyvsp[-2], yyvsp[0]), yyvsp[-2], yyvsp[-1].cadena, yyvsp[0]); }
#line 1809 "semantico.tab.c"
    break;

  case 70: /* expresion: expresion OP_IGUAL expresion  */
#line 285 "semantico.y"
      { yyval = GC_ExpresionBinaria(GS_ComprobarOpIgualdad(yyvsp[-2], yyvsp[0]), yyvsp[-2], yyvsp[-1].cadena, yyvsp[0]); }
#line 1815 "semantico.tab.c"
    break;

  case 71: /* expresion: expresion OP_REL expresion  */
#line 287 "semantico.y"
      { yyval = GC_ExpresionBinaria(GS_ComprobarOpRelacional(yyvsp[-2], yyvsp[0]), yyvsp[-2], yyvsp[-1].cadena, yyvsp[0]); }
#line 1821 "semantico.tab.c"
    break;

  case 72: /* expresion: expresion OP_SUMRES expresion  */
#line 289 "semantico.y"
      { yyval = GC_ExpresionBinaria(GS_ComprobarOpAritmetico((yyvsp[-1].atrib == 0) ? 3 : 4, yyvsp[-2], yyvsp[0]), yyvsp[-2], yyvsp[-1].cadena, yyvsp[0]); }
#line 1827 "semantico.tab.c"
    break;

  case 73: /* expresion: expresion OP_MULTDIV expresion  */
#line 291 "semantico.y"
      { yyval = GC_ExpresionBinaria(GS_ComprobarOpAritmetico(yyvsp[-1].atrib, yyvsp[-2], yyvsp[0]), yyvsp[-2], yyvsp[-1].cadena, yyvsp[0]); }
#line 1833 "semantico.tab.c"
    break;

  case 74: /* expresion: Variable_usar  */
#line 293 "semantico.y"
      { yyval = yyvsp[0]; }
#line 1839 "semantico.tab.c"
    break;

  case 75: /* expresion: constante  */
#line 295 "semantico.y"
      { yyval = yyvsp[0]; }
#line 1845 "semantico.tab.c"
    break;

  case 76: /* expresion: llamada_funcion  */
#line 297 "semantico.y"
      { yyval = yyvsp[0]; }
#line 1851 "semantico.tab.c"
    break;

  case 77: /* expresion: error  */
#line 299 "semantico.y"
      { yyval = GS_CrearAtributo(DESCONOCIDO, 0, 0, 0); }
#line 1857 "semantico.tab.c"
    break;

  case 78: /* Variable_usar: IDENT  */
#line 304 "semantico.y"
      { yyval = GS_ObtenerVariable(yyvsp[0].cadena); }
#line 1863 "semantico.tab.c"
    break;

  case 79: /* Variable_usar: IDENT CORCH_IZQ expresion CORCH_DER  */
#line 306 "semantico.y"
      { yyval = GS_AccesoArray1D(yyvsp[-3].cadena, yyvsp[-1]); }
#line 1869 "semantico.tab.c"
    break;

  case 80: /* Variable_usar: IDENT CORCH_IZQ expresion CORCH_DER CORCH_IZQ expresion CORCH_DER  */
#line 308 "semantico.y"
      { yyval = GS_AccesoArray2D(yyvsp[-6].cadena, yyvsp[-4], yyvsp[-1]); }
#line 1875 "semantico.tab.c"
    break;

  case 81: /* $@9: %empty  */
#line 312 "semantico.y"
                    { GS_InicioLlamada(yyvsp[-1].cadena); GC_InicioLlamada(); }
#line 1881 "semantico.tab.c"
    break;

  case 82: /* llamada_funcion: IDENT PAR_IZQ $@9 lista_argumentos_opt PAR_DER  */
#line 314 "semantico.y"
      { yyval = GC_FinLlamada(GS_FinLlamada(), yyvsp[-4].cadena); }
#line 1887 "semantico.tab.c"
    break;

  case 85: /* lista_argumentos: lista_argumentos COMA expresion  */
#line 324 "semantico.y"
      { GS_ComprobarSiguienteArg(yyvsp[0]);
        GC_ArgumentoLlamada(yyvsp[0]); }
#line 1894 "semantico.tab.c"
    break;

  case 86: /* lista_argumentos: expresion  */
#line 327 "semantico.y"
      { GS_ComprobarSiguienteArg(yyvsp[0]);
        GC_ArgumentoLlamada(yyvsp[0]); }
#line 1901 "semantico.tab.c"
    break;

  case 87: /* constante: CTE_ENTERA  */
#line 337 "semantico.y"
      { yyval = GC_CrearConstante(ENTERO, yyvsp[0].cadena); }
#line 1907 "semantico.tab.c"
    break;

  case 88: /* constante: CTE_REAL  */
#line 339 "semantico.y"
      { yyval = GC_CrearConstante(FLOTANTE, yyvsp[0].cadena); }
#line 1913 "semantico.tab.c"
    break;

  case 89: /* constante: CTE_BOOLEANA  */
#line 341 "semantico.y"
      { yyval = GC_CrearConstante(BOOLEANO, yyvsp[0].cadena); }
#line 1919 "semantico.tab.c"
    break;

  case 90: /* constante: CTE_CARACTER  */
#line 343 "semantico.y"
      { yyval = GC_CrearConstante(CARACTER, yyvsp[0].cadena); }
#line 1925 "semantico.tab.c"
    break;

  case 91: /* constante: constante_array  */
#line 345 "semantico.y"
      { yyval = yyvsp[0]; }
#line 1931 "semantico.tab.c"
    break;

  case 92: /* constante_array: LLAVE_IZQ fila_array LLAVE_DER  */
#line 350 "semantico.y"
      { yyval = GC_ConstanteArray(yyvsp[-1]); }
#line 1937 "semantico.tab.c"
    break;

  case 93: /* constante_array: LLAVE_IZQ lista_filas LLAVE_DER  */
#line 352 "semantico.y"
      { yyval = GC_ConstanteArray(yyvsp[-1]); }
#line 1943 "semantico.tab.c"
    break;

  case 94: /* fila_array: lista_expresiones  */
#line 357 "semantico.y"
      { yyval = yyvsp[0]; }
#line 1949 "semantico.tab.c"
    break;

  case 95: /* lista_expresiones: lista_expresiones COMA expresion  */
#line 362 "semantico.y"
      { yyval = GC_AnadirElemFila(GS_AnadirElemFilaArray(yyvsp[-2], yyvsp[0]), yyvsp[-2], yyvsp[0]); }
#line 1955 "semantico.tab.c"
    break;

  case 96: /* lista_expresiones: expresion  */
#line 364 "semantico.y"
      { yyval = GC_IniciarFila(GS_IniciarFilaArray(yyvsp[0]), yyvsp[0]); }
#line 1961 "semantico.tab.c"
    break;

  case 97: /* lista_filas: fila_array PUNTO_COMA fila_array  */
#line 369 "semantico.y"
      { yyval = GC_CombinarFilas(GS_CombinarFilasArray(yyvsp[-2], yyvsp[0], 1), yyvsp[-2], yyvsp[0]); }
#line 1967 "semantico.tab.c"
    break;

  case 98: /* lista_filas: lista_filas PUNTO_COMA fila_array  */
#line 371 "semantico.y"
      { yyval = GC_CombinarFilas(GS_CombinarFilasArray(yyvsp[-2], yyvsp[0], 0), yyvsp[-2], yyvsp[0]); }
#line 1973 "semantico.tab.c"
    break;


#line 1977 "semantico.tab.c"

      default: break;
    }
  /* User semantic actions sometimes alter yychar, and that requires
     that yytoken be updated with the new translation.  We take the
     approach of translating immediately before every use of yytoken.
     One alternative is translating here after every semantic action,
     but that translation would be missed if the semantic action invokes
     YYABORT, YYACCEPT, or YYERROR immediately after altering yychar or
     if it invokes YYBACKUP.  In the case of YYABORT or YYACCEPT, an
     incorrect destructor might then be invoked immediately.  In the
     case of YYERROR or YYBACKUP, subsequent parser actions might lead
     to an incorrect destructor call or verbose syntax error message
     before the lookahead is translated.  */
  YY_SYMBOL_PRINT ("-> $$ =", YY_CAST (yysymbol_kind_t, yyr1[yyn]), &yyval, &yyloc);

  YYPOPSTACK (yylen);
  yylen = 0;

  *++yyvsp = yyval;

  /* Now 'shift' the result of the reduction.  Determine what state
     that goes to, based on the state we popped back to and the rule
     number reduced by.  */
  {
    const int yylhs = yyr1[yyn] - YYNTOKENS;
    const int yyi = yypgoto[yylhs] + *yyssp;
    yystate = (0 <= yyi && yyi <= YYLAST && yycheck[yyi] == *yyssp
               ? yytable[yyi]
               : yydefgoto[yylhs]);
  }

  goto yynewstate;


/*--------------------------------------.
| yyerrlab -- here on detecting error.  |
`--------------------------------------*/
yyerrlab:
  /* Make sure we have latest lookahead translation.  See comments at
     user semantic actions for why this is necessary.  */
  yytoken = yychar == YYEMPTY ? YYSYMBOL_YYEMPTY : YYTRANSLATE (yychar);
  /* If not already recovering from an error, report this error.  */
  if (!yyerrstatus)
    {
      ++yynerrs;
      {
        yypcontext_t yyctx
          = {yyssp, yytoken};
        char const *yymsgp = YY_("syntax error");
        int yysyntax_error_status;
        yysyntax_error_status = yysyntax_error (&yymsg_alloc, &yymsg, &yyctx);
        if (yysyntax_error_status == 0)
          yymsgp = yymsg;
        else if (yysyntax_error_status == -1)
          {
            if (yymsg != yymsgbuf)
              YYSTACK_FREE (yymsg);
            yymsg = YY_CAST (char *,
                             YYSTACK_ALLOC (YY_CAST (YYSIZE_T, yymsg_alloc)));
            if (yymsg)
              {
                yysyntax_error_status
                  = yysyntax_error (&yymsg_alloc, &yymsg, &yyctx);
                yymsgp = yymsg;
              }
            else
              {
                yymsg = yymsgbuf;
                yymsg_alloc = sizeof yymsgbuf;
                yysyntax_error_status = YYENOMEM;
              }
          }
        yyerror (yymsgp);
        if (yysyntax_error_status == YYENOMEM)
          YYNOMEM;
      }
    }

  if (yyerrstatus == 3)
    {
      /* If just tried and failed to reuse lookahead token after an
         error, discard it.  */

      if (yychar <= YYEOF)
        {
          /* Return failure if at end of input.  */
          if (yychar == YYEOF)
            YYABORT;
        }
      else
        {
          yydestruct ("Error: discarding",
                      yytoken, &yylval);
          yychar = YYEMPTY;
        }
    }

  /* Else will try to reuse lookahead token after shifting the error
     token.  */
  goto yyerrlab1;


/*---------------------------------------------------.
| yyerrorlab -- error raised explicitly by YYERROR.  |
`---------------------------------------------------*/
yyerrorlab:
  /* Pacify compilers when the user code never invokes YYERROR and the
     label yyerrorlab therefore never appears in user code.  */
  if (0)
    YYERROR;
  ++yynerrs;

  /* Do not reclaim the symbols of the rule whose action triggered
     this YYERROR.  */
  YYPOPSTACK (yylen);
  yylen = 0;
  YY_STACK_PRINT (yyss, yyssp);
  yystate = *yyssp;
  goto yyerrlab1;


/*-------------------------------------------------------------.
| yyerrlab1 -- common code for both syntax error and YYERROR.  |
`-------------------------------------------------------------*/
yyerrlab1:
  yyerrstatus = 3;      /* Each real token shifted decrements this.  */

  /* Pop stack until we find a state that shifts the error token.  */
  for (;;)
    {
      yyn = yypact[yystate];
      if (!yypact_value_is_default (yyn))
        {
          yyn += YYSYMBOL_YYerror;
          if (0 <= yyn && yyn <= YYLAST && yycheck[yyn] == YYSYMBOL_YYerror)
            {
              yyn = yytable[yyn];
              if (0 < yyn)
                break;
            }
        }

      /* Pop the current state because it cannot handle the error token.  */
      if (yyssp == yyss)
        YYABORT;


      yydestruct ("Error: popping",
                  YY_ACCESSING_SYMBOL (yystate), yyvsp);
      YYPOPSTACK (1);
      yystate = *yyssp;
      YY_STACK_PRINT (yyss, yyssp);
    }

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END


  /* Shift the error token.  */
  YY_SYMBOL_PRINT ("Shifting", YY_ACCESSING_SYMBOL (yyn), yyvsp, yylsp);

  yystate = yyn;
  goto yynewstate;


/*-------------------------------------.
| yyacceptlab -- YYACCEPT comes here.  |
`-------------------------------------*/
yyacceptlab:
  yyresult = 0;
  goto yyreturnlab;


/*-----------------------------------.
| yyabortlab -- YYABORT comes here.  |
`-----------------------------------*/
yyabortlab:
  yyresult = 1;
  goto yyreturnlab;


/*-----------------------------------------------------------.
| yyexhaustedlab -- YYNOMEM (memory exhaustion) comes here.  |
`-----------------------------------------------------------*/
yyexhaustedlab:
  yyerror (YY_("memory exhausted"));
  yyresult = 2;
  goto yyreturnlab;


/*----------------------------------------------------------.
| yyreturnlab -- parsing is finished, clean up and return.  |
`----------------------------------------------------------*/
yyreturnlab:
  if (yychar != YYEMPTY)
    {
      /* Make sure we have latest lookahead translation.  See comments at
         user semantic actions for why this is necessary.  */
      yytoken = YYTRANSLATE (yychar);
      yydestruct ("Cleanup: discarding lookahead",
                  yytoken, &yylval);
    }
  /* Do not reclaim the symbols of the rule whose action triggered
     this YYABORT or YYACCEPT.  */
  YYPOPSTACK (yylen);
  YY_STACK_PRINT (yyss, yyssp);
  while (yyssp != yyss)
    {
      yydestruct ("Cleanup: popping",
                  YY_ACCESSING_SYMBOL (+*yyssp), yyvsp);
      YYPOPSTACK (1);
    }
#ifndef yyoverflow
  if (yyss != yyssa)
    YYSTACK_FREE (yyss);
#endif
  if (yymsg != yymsgbuf)
    YYSTACK_FREE (yymsg);
  return yyresult;
}

#line 374 "semantico.y"


#include "lex.yy.c"
