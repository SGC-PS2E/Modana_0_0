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
#line 1 "modana_y.y"

/*
 *	MODANA_0    
 */


/*extern FILE  *info;*/

#define YYDEBUG 1
extern int yydebug;



#include "hmod.h"
#include "modana_y.tab.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#ifdef _MSC_VER
/* En MSVC la función POSIX `strdup` está marcada como obsoleta.
   Mapear `strdup` a la versión MSVC `_strdup` elimina la advertencia C4996. */
#define strdup _strdup
#endif

extern char *yytext;
extern char linebuf[];
extern int yylex();


int i = 0;
int indice_ec = 0;
int num_var = 0;


#line 107 "modana_y.tab.c"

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

#include "modana_y.tab.h"
/* Symbol kind.  */
enum yysymbol_kind_t
{
  YYSYMBOL_YYEMPTY = -2,
  YYSYMBOL_YYEOF = 0,                      /* "end of file"  */
  YYSYMBOL_YYerror = 1,                    /* error  */
  YYSYMBOL_YYUNDEF = 2,                    /* "invalid token"  */
  YYSYMBOL_MODEL = 3,                      /* MODEL  */
  YYSYMBOL_END = 4,                        /* END  */
  YYSYMBOL_VARIABLE = 5,                   /* VARIABLE  */
  YYSYMBOL_AS = 6,                         /* AS  */
  YYSYMBOL_VALUE = 7,                      /* VALUE  */
  YYSYMBOL_LOWER = 8,                      /* LOWER  */
  YYSYMBOL_UPPER = 9,                      /* UPPER  */
  YYSYMBOL_INTEGERPARAMETER = 10,          /* INTEGERPARAMETER  */
  YYSYMBOL_LOGICALPARAMETER = 11,          /* LOGICALPARAMETER  */
  YYSYMBOL_FIXED = 12,                     /* FIXED  */
  YYSYMBOL_FREE = 13,                      /* FREE  */
  YYSYMBOL_SIN = 14,                       /* SIN  */
  YYSYMBOL_COS = 15,                       /* COS  */
  YYSYMBOL_TAN = 16,                       /* TAN  */
  YYSYMBOL_SINH = 17,                      /* SINH  */
  YYSYMBOL_COSH = 18,                      /* COSH  */
  YYSYMBOL_TANH = 19,                      /* TANH  */
  YYSYMBOL_ASIN = 20,                      /* ASIN  */
  YYSYMBOL_ACOS = 21,                      /* ACOS  */
  YYSYMBOL_ATAN = 22,                      /* ATAN  */
  YYSYMBOL_SQRT = 23,                      /* SQRT  */
  YYSYMBOL_EXP = 24,                       /* EXP  */
  YYSYMBOL_LOGe = 25,                      /* LOGe  */
  YYSYMBOL_LOG10 = 26,                     /* LOG10  */
  YYSYMBOL_ABS = 27,                       /* ABS  */
  YYSYMBOL_MAX = 28,                       /* MAX  */
  YYSYMBOL_MIN = 29,                       /* MIN  */
  YYSYMBOL_MID = 30,                       /* MID  */
  YYSYMBOL_NUM = 31,                       /* NUM  */
  YYSYMBOL_NAME = 32,                      /* NAME  */
  YYSYMBOL_REALPARAMETER = 33,             /* REALPARAMETER  */
  YYSYMBOL_34_ = 34,                       /* '-'  */
  YYSYMBOL_35_ = 35,                       /* '+'  */
  YYSYMBOL_36_ = 36,                       /* '*'  */
  YYSYMBOL_37_ = 37,                       /* '/'  */
  YYSYMBOL_38_ = 38,                       /* '^'  */
  YYSYMBOL_UMINUS = 39,                    /* UMINUS  */
  YYSYMBOL_40_ = 40,                       /* ':'  */
  YYSYMBOL_41_ = 41,                       /* ';'  */
  YYSYMBOL_42_ = 42,                       /* ','  */
  YYSYMBOL_43_ = 43,                       /* '('  */
  YYSYMBOL_44_ = 44,                       /* '='  */
  YYSYMBOL_45_ = 45,                       /* ')'  */
  YYSYMBOL_YYACCEPT = 46,                  /* $accept  */
  YYSYMBOL_problema = 47,                  /* problema  */
  YYSYMBOL_lista_de_sentencias = 48,       /* lista_de_sentencias  */
  YYSYMBOL_sentencia = 49,                 /* sentencia  */
  YYSYMBOL_definicion = 50,                /* definicion  */
  YYSYMBOL_declaracion = 51,               /* declaracion  */
  YYSYMBOL_asignacion = 52,                /* asignacion  */
  YYSYMBOL_definicion_tipo_de_variable = 53, /* definicion_tipo_de_variable  */
  YYSYMBOL_lista_de_propiedades1 = 54,     /* lista_de_propiedades1  */
  YYSYMBOL_propiedad1 = 55,                /* propiedad1  */
  YYSYMBOL_lista_de_propiedades2 = 56,     /* lista_de_propiedades2  */
  YYSYMBOL_propiedad2 = 57,                /* propiedad2  */
  YYSYMBOL_declaracion_de_parametros = 58, /* declaracion_de_parametros  */
  YYSYMBOL_declaracion_de_variables = 59,  /* declaracion_de_variables  */
  YYSYMBOL_lista_de_nombres = 60,          /* lista_de_nombres  */
  YYSYMBOL_declaracion_de_ecuaciones = 61, /* declaracion_de_ecuaciones  */
  YYSYMBOL_asignacion_de_variables = 62,   /* asignacion_de_variables  */
  YYSYMBOL_specification = 63,             /* specification  */
  YYSYMBOL_ecuacion = 64,                  /* ecuacion  */
  YYSYMBOL_expresion = 65,                 /* expresion  */
  YYSYMBOL_funcion = 66,                   /* funcion  */
  YYSYMBOL_cp = 67                         /* cp  */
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
typedef yytype_int8 yy_state_t;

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

#if !defined yyoverflow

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
#endif /* !defined yyoverflow */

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
#define YYFINAL  4
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   197

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  46
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  22
/* YYNRULES -- Number of rules.  */
#define YYNRULES  61
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  118

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   289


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
      43,    45,    36,    35,    42,    34,     2,    37,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,    40,    41,
       2,    44,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,    38,     2,     2,     2,     2,     2,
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
      25,    26,    27,    28,    29,    30,    31,    32,    33,    39
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,   106,   106,   110,   111,   115,   116,   117,   124,   129,
     130,   131,   136,   147,   151,   152,   156,   157,   158,   162,
     163,   167,   168,   169,   178,   179,   185,   187,   192,   193,
     204,   214,   215,   216,   220,   221,   234,   239,   240,   241,
     242,   243,   244,   245,   246,   247,   248,   252,   253,   254,
     255,   256,   257,   258,   259,   260,   261,   262,   263,   264,
     265,   274
};
#endif

/** Accessing symbol of state STATE.  */
#define YY_ACCESSING_SYMBOL(State) YY_CAST (yysymbol_kind_t, yystos[State])

#if YYDEBUG || 0
/* The user-facing name of the symbol whose (internal) number is
   YYSYMBOL.  No bounds checking.  */
static const char *yysymbol_name (yysymbol_kind_t yysymbol) YY_ATTRIBUTE_UNUSED;

/* YYTNAME[SYMBOL-NUM] -- String name of the symbol SYMBOL-NUM.
   First, the terminals, then, starting at YYNTOKENS, nonterminals.  */
static const char *const yytname[] =
{
  "\"end of file\"", "error", "\"invalid token\"", "MODEL", "END",
  "VARIABLE", "AS", "VALUE", "LOWER", "UPPER", "INTEGERPARAMETER",
  "LOGICALPARAMETER", "FIXED", "FREE", "SIN", "COS", "TAN", "SINH", "COSH",
  "TANH", "ASIN", "ACOS", "ATAN", "SQRT", "EXP", "LOGe", "LOG10", "ABS",
  "MAX", "MIN", "MID", "NUM", "NAME", "REALPARAMETER", "'-'", "'+'", "'*'",
  "'/'", "'^'", "UMINUS", "':'", "';'", "','", "'('", "'='", "')'",
  "$accept", "problema", "lista_de_sentencias", "sentencia", "definicion",
  "declaracion", "asignacion", "definicion_tipo_de_variable",
  "lista_de_propiedades1", "propiedad1", "lista_de_propiedades2",
  "propiedad2", "declaracion_de_parametros", "declaracion_de_variables",
  "lista_de_nombres", "declaracion_de_ecuaciones",
  "asignacion_de_variables", "specification", "ecuacion", "expresion",
  "funcion", "cp", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-35)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-29)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
      -1,   -16,    21,    55,   -35,   -10,   -35,   -35,   -35,   -35,
     -35,   -35,   -35,   -35,   -35,   -35,   -35,   -35,   -35,   -35,
     -35,     7,   117,   117,    19,   -35,   -35,   -35,   -35,   -35,
     -35,   -35,     6,   -35,   -35,   -35,   119,   -11,    50,    87,
     -35,   -35,   -31,   -35,   -35,    58,    20,   117,   117,   117,
     117,   117,   117,   117,    23,    48,    52,    11,   -35,   -35,
     -35,    79,   130,   -35,   -35,    84,   104,   115,   -35,    29,
      29,   121,   121,   121,    88,   -31,   117,   117,   117,   -35,
     -35,   -35,    -3,   117,   -35,   108,   117,   -35,   -35,   139,
     147,   155,   120,   -31,   122,   129,   131,   -34,   -35,   -31,
     -35,   -35,   -35,   -35,   137,   117,   117,   117,   108,   138,
     145,   -35,    59,    59,    59,   -35,   -35,   -35
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_int8 yydefact[] =
{
       0,     0,     0,     0,     1,     0,    47,    48,    49,    50,
      51,    52,    53,    54,    55,    56,    57,    58,    59,    60,
      37,    38,     0,     0,     0,     3,     5,     6,     7,     8,
      10,     9,     0,    11,    12,    30,     0,     0,     0,     0,
      38,    44,     0,     2,     4,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,    14,    34,
      35,     0,     0,    61,    46,     0,     0,     0,    29,    41,
      40,    42,    43,    45,     0,     0,     0,     0,     0,    13,
      15,    33,    32,     0,    26,     0,     0,    36,    39,     0,
       0,     0,     0,     0,     0,     0,     0,     0,    19,     0,
      16,    17,    18,    31,     0,     0,     0,     0,     0,     0,
       0,    25,    21,    22,    23,    20,    27,    24
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
     -35,   -35,   -35,   146,   -35,   -35,   -35,   -35,   -35,   140,
     -35,    86,   -35,   -35,   -35,   -35,   -35,   105,   -35,   -22,
     -35,    53
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int8 yydefgoto[] =
{
       0,     2,    24,    25,    26,    27,    28,    29,    57,    58,
      97,    98,    30,    31,    32,    33,    34,    61,    35,    36,
      37,    64
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int8 yytable[] =
{
      41,    42,     1,    47,    48,    49,    50,    51,   108,    59,
      60,    63,    45,   -28,    63,    79,     3,    62,    54,    55,
      56,     4,    38,    43,     5,    69,    70,    71,    72,    73,
      74,    75,    53,     6,     7,     8,     9,    10,    11,    12,
      13,    14,    15,    16,    17,    18,    19,    39,    46,   -28,
      20,    21,    68,    22,    89,    90,    91,    54,    55,    56,
       5,    93,    23,    76,    99,    49,    50,    51,    65,     6,
       7,     8,     9,    10,    11,    12,    13,    14,    15,    16,
      17,    18,    19,   112,   113,   114,    20,    21,    77,    22,
      66,    67,    78,    47,    48,    49,    50,    51,    23,    59,
      60,     6,     7,     8,     9,    10,    11,    12,    13,    14,
      15,    16,    17,    18,    19,    94,    95,    96,    20,    40,
      81,    22,    47,    48,    49,    50,    51,    83,    88,    87,
      23,     6,     7,     8,     9,    10,    11,    12,    13,    14,
      15,    16,    17,    18,    19,    84,   104,    85,    20,    40,
     109,    22,   110,    47,    48,    49,    50,    51,    86,    51,
      23,   103,   105,    52,    47,    48,    49,    50,    51,   106,
      44,   107,    82,    47,    48,    49,    50,    51,   111,   116,
     100,    47,    48,    49,    50,    51,   117,    92,   101,    47,
      48,    49,    50,    51,   115,     0,   102,    80
};

static const yytype_int8 yycheck[] =
{
      22,    23,     3,    34,    35,    36,    37,    38,    42,    12,
      13,    45,     6,     6,    45,     4,    32,    39,     7,     8,
       9,     0,    32,     4,     5,    47,    48,    49,    50,    51,
      52,    53,    43,    14,    15,    16,    17,    18,    19,    20,
      21,    22,    23,    24,    25,    26,    27,    40,    42,    42,
      31,    32,    32,    34,    76,    77,    78,     7,     8,     9,
       5,    83,    43,    40,    86,    36,    37,    38,    10,    14,
      15,    16,    17,    18,    19,    20,    21,    22,    23,    24,
      25,    26,    27,   105,   106,   107,    31,    32,    40,    34,
      32,    33,    40,    34,    35,    36,    37,    38,    43,    12,
      13,    14,    15,    16,    17,    18,    19,    20,    21,    22,
      23,    24,    25,    26,    27,     7,     8,     9,    31,    32,
      41,    34,    34,    35,    36,    37,    38,    43,    75,    41,
      43,    14,    15,    16,    17,    18,    19,    20,    21,    22,
      23,    24,    25,    26,    27,    41,    93,    43,    31,    32,
      97,    34,    99,    34,    35,    36,    37,    38,    43,    38,
      43,    41,    40,    44,    34,    35,    36,    37,    38,    40,
      24,    40,    42,    34,    35,    36,    37,    38,    41,    41,
      41,    34,    35,    36,    37,    38,    41,    82,    41,    34,
      35,    36,    37,    38,   108,    -1,    41,    57
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int8 yystos[] =
{
       0,     3,    47,    32,     0,     5,    14,    15,    16,    17,
      18,    19,    20,    21,    22,    23,    24,    25,    26,    27,
      31,    32,    34,    43,    48,    49,    50,    51,    52,    53,
      58,    59,    60,    61,    62,    64,    65,    66,    32,    40,
      32,    65,    65,     4,    49,     6,    42,    34,    35,    36,
      37,    38,    44,    43,     7,     8,     9,    54,    55,    12,
      13,    63,    65,    45,    67,    10,    32,    33,    32,    65,
      65,    65,    65,    65,    65,    65,    40,    40,    40,     4,
      55,    41,    42,    43,    41,    43,    43,    41,    67,    65,
      65,    65,    63,    65,     7,     8,     9,    56,    57,    65,
      41,    41,    41,    41,    67,    40,    40,    40,    42,    67,
      67,    41,    65,    65,    65,    57,    41,    41
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr1[] =
{
       0,    46,    47,    48,    48,    49,    49,    49,    50,    51,
      51,    51,    52,    53,    54,    54,    55,    55,    55,    56,
      56,    57,    57,    57,    58,    58,    59,    59,    60,    60,
      61,    62,    62,    62,    63,    63,    64,    65,    65,    65,
      65,    65,    65,    65,    65,    65,    65,    66,    66,    66,
      66,    66,    66,    66,    66,    66,    66,    66,    66,    66,
      66,    67
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     4,     1,     2,     1,     1,     1,     1,     1,
       1,     1,     1,     4,     1,     2,     4,     4,     4,     1,
       3,     3,     3,     3,     7,     7,     4,     7,     1,     3,
       1,     6,     4,     4,     1,     1,     4,     1,     1,     4,
       3,     3,     3,     3,     2,     3,     3,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1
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
  case 2: /* problema: MODEL NAME lista_de_sentencias END  */
#line 106 "modana_y.y"
                                              {printf("\nTODAY IS SUNDAY\n");}
#line 1254 "modana_y.tab.c"
    break;

  case 13: /* definicion_tipo_de_variable: VARIABLE NAME lista_de_propiedades1 END  */
#line 147 "modana_y.y"
                                                  {guardar_prop_tipo(strdup((yyvsp[-2].texto)), (yyvsp[-1].prop2), 1);}
#line 1260 "modana_y.tab.c"
    break;

  case 14: /* lista_de_propiedades1: propiedad1  */
#line 151 "modana_y.y"
                     {struct lista_prop2 *lista = malloc(sizeof(struct lista_prop2)); lista->actual = (yyvsp[0].prop1); lista->next = NULL; (yyval.prop2) = lista;}
#line 1266 "modana_y.tab.c"
    break;

  case 15: /* lista_de_propiedades1: lista_de_propiedades1 propiedad1  */
#line 152 "modana_y.y"
                                           {struct lista_prop2 *lista = malloc(sizeof(struct lista_prop2)); lista->actual = (yyvsp[0].prop1); lista->next = (yyvsp[-1].prop2); (yyval.prop2) = lista;}
#line 1272 "modana_y.tab.c"
    break;

  case 16: /* propiedad1: VALUE ':' expresion ';'  */
#line 156 "modana_y.y"
                                  {struct lista_prop1 *value = malloc(sizeof(struct lista_prop1)); value->name = strdup("value"); value->value = malloc(sizeof(struct num)); value->value->num = ((struct num *)(yyvsp[-1].a))->num; (yyval.prop1) = value;}
#line 1278 "modana_y.tab.c"
    break;

  case 17: /* propiedad1: LOWER ':' expresion ';'  */
#line 157 "modana_y.y"
                                  {struct lista_prop1 *lower = malloc(sizeof(struct lista_prop1)); lower->name = strdup("lower"); lower->value = malloc(sizeof(struct num)); lower->value->num = ((struct num *)(yyvsp[-1].a))->num; (yyval.prop1) = lower;}
#line 1284 "modana_y.tab.c"
    break;

  case 18: /* propiedad1: UPPER ':' expresion ';'  */
#line 158 "modana_y.y"
                                  {struct lista_prop1 *upper = malloc(sizeof(struct lista_prop1)); upper->name = strdup("upper"); upper->value = malloc(sizeof(struct num)); upper->value->num = ((struct num *)(yyvsp[-1].a))->num; (yyval.prop1) = upper;}
#line 1290 "modana_y.tab.c"
    break;

  case 19: /* lista_de_propiedades2: propiedad2  */
#line 162 "modana_y.y"
                     {struct lista_prop2 *lista = malloc(sizeof(struct lista_prop2)); lista->actual = (yyvsp[0].prop1); lista->next = NULL; (yyval.prop2) = lista;}
#line 1296 "modana_y.tab.c"
    break;

  case 20: /* lista_de_propiedades2: lista_de_propiedades2 ',' propiedad2  */
#line 163 "modana_y.y"
                                                {struct lista_prop2 *lista = malloc(sizeof(struct lista_prop2)); lista->actual = (yyvsp[0].prop1); lista->next = (yyvsp[-2].prop2); (yyval.prop2) = lista;}
#line 1302 "modana_y.tab.c"
    break;

  case 21: /* propiedad2: VALUE ':' expresion  */
#line 167 "modana_y.y"
                               {struct lista_prop1 *value = malloc(sizeof(struct lista_prop1)); value->name = strdup("value"); value->value = malloc(sizeof(struct num)); value->value->num = ((struct num *)(yyvsp[0].a))->num; (yyval.prop1) = value;}
#line 1308 "modana_y.tab.c"
    break;

  case 22: /* propiedad2: LOWER ':' expresion  */
#line 168 "modana_y.y"
                               {struct lista_prop1 *lower = malloc(sizeof(struct lista_prop1)); lower->name = strdup("lower"); lower->value = malloc(sizeof(struct num)); lower->value->num = ((struct num *)(yyvsp[0].a))->num; (yyval.prop1) = lower;}
#line 1314 "modana_y.tab.c"
    break;

  case 23: /* propiedad2: UPPER ':' expresion  */
#line 169 "modana_y.y"
                               {struct lista_prop1 *upper = malloc(sizeof(struct lista_prop1)); upper->name = strdup("upper"); upper->value = malloc(sizeof(struct num)); upper->value->num = ((struct num *)(yyvsp[0].a))->num; (yyval.prop1) = upper;}
#line 1320 "modana_y.tab.c"
    break;

  case 24: /* declaracion_de_parametros: lista_de_nombres AS REALPARAMETER '(' expresion cp ';'  */
#line 178 "modana_y.y"
                                                                 {struct lista *parametro = (yyvsp[-6].list); add_to_hash_table(parametro, (yyvsp[-4].texto), 1, NULL); update_value(parametro, (struct num*)(yyvsp[-2].a));}
#line 1326 "modana_y.tab.c"
    break;

  case 26: /* declaracion_de_variables: lista_de_nombres AS NAME ';'  */
#line 185 "modana_y.y"
                                      {struct lista *listgrande = (yyvsp[-3].list);  
	while (listgrande != NULL) {add_to_hash_table(listgrande, (yyvsp[-1].texto), 1, NULL); listgrande = listgrande->next;}}
#line 1333 "modana_y.tab.c"
    break;

  case 27: /* declaracion_de_variables: lista_de_nombres AS NAME '(' lista_de_propiedades2 cp ';'  */
#line 187 "modana_y.y"
                                                                    {struct lista *listgrande = (yyvsp[-6].list);
	while (listgrande != NULL) {add_to_hash_table(listgrande, (yyvsp[-4].texto), 2, (yyvsp[-2].prop2)); listgrande = listgrande->next;};}
#line 1340 "modana_y.tab.c"
    break;

  case 28: /* lista_de_nombres: NAME  */
#line 192 "modana_y.y"
               {struct lista *list = malloc(sizeof(struct lista)); list->name = strdup((yyvsp[0].texto)); list->next=NULL; (yyval.list)=list;}
#line 1346 "modana_y.tab.c"
    break;

  case 29: /* lista_de_nombres: lista_de_nombres ',' NAME  */
#line 193 "modana_y.y"
                                    {struct lista *list = malloc(sizeof(struct lista)); list->name = strdup((yyvsp[0].texto)); list->next = NULL; 
			struct lista *tmp = (yyvsp[-2].list);
			while (tmp->next != NULL) {
				tmp = tmp->next;
			}
			tmp->next = list;
			(yyval.list) = (yyvsp[-2].list);
		}
#line 1359 "modana_y.tab.c"
    break;

  case 31: /* asignacion_de_variables: NAME ':' expresion ',' specification ';'  */
#line 214 "modana_y.y"
                                                    {struct lista *name = malloc(sizeof(struct lista)); name->name = strdup((yyvsp[-5].texto)); update_value(name, (struct num*)(yyvsp[-3].a));}
#line 1365 "modana_y.tab.c"
    break;

  case 36: /* ecuacion: expresion '=' expresion ';'  */
#line 234 "modana_y.y"
                                      {guardar_ec(new_ast((yyvsp[-3].a),'=',(yyvsp[-1].a))); indice_ec++;}
#line 1371 "modana_y.tab.c"
    break;

  case 37: /* expresion: NUM  */
#line 239 "modana_y.y"
                                                        {(yyval.a) = num_in_eq((yyvsp[0].real));}
#line 1377 "modana_y.tab.c"
    break;

  case 38: /* expresion: NAME  */
#line 240 "modana_y.y"
                                                {(yyval.a) = var_in_eq(strdup((yyvsp[0].texto)));}
#line 1383 "modana_y.tab.c"
    break;

  case 39: /* expresion: funcion '(' expresion cp  */
#line 241 "modana_y.y"
                                        {(yyval.a) = fun_in_eq((yyvsp[-3].texto) , (yyvsp[-1].a));}
#line 1389 "modana_y.tab.c"
    break;

  case 40: /* expresion: expresion '+' expresion  */
#line 242 "modana_y.y"
                                        {(yyval.a) = new_ast((yyvsp[-2].a),'+', (yyvsp[0].a));}
#line 1395 "modana_y.tab.c"
    break;

  case 41: /* expresion: expresion '-' expresion  */
#line 243 "modana_y.y"
                                        {(yyval.a) = new_ast((yyvsp[-2].a),'-', (yyvsp[0].a));}
#line 1401 "modana_y.tab.c"
    break;

  case 42: /* expresion: expresion '*' expresion  */
#line 244 "modana_y.y"
                                        {(yyval.a) = new_ast((yyvsp[-2].a),'*', (yyvsp[0].a));}
#line 1407 "modana_y.tab.c"
    break;

  case 43: /* expresion: expresion '/' expresion  */
#line 245 "modana_y.y"
                                        {(yyval.a) = new_ast((yyvsp[-2].a),'/', (yyvsp[0].a));}
#line 1413 "modana_y.tab.c"
    break;

  case 44: /* expresion: '-' expresion  */
#line 246 "modana_y.y"
                                     {(yyval.a) = new_ast(0,'u',(yyvsp[0].a));}
#line 1419 "modana_y.tab.c"
    break;

  case 45: /* expresion: expresion '^' expresion  */
#line 247 "modana_y.y"
                                        {(yyval.a) = new_ast((yyvsp[-2].a),'^', (yyvsp[0].a));}
#line 1425 "modana_y.tab.c"
    break;

  case 46: /* expresion: '(' expresion cp  */
#line 248 "modana_y.y"
                                                {(yyval.a) = (yyvsp[-1].a);}
#line 1431 "modana_y.tab.c"
    break;

  case 47: /* funcion: SIN  */
#line 252 "modana_y.y"
              {(yyval.texto) = strdup("sin");}
#line 1437 "modana_y.tab.c"
    break;

  case 48: /* funcion: COS  */
#line 253 "modana_y.y"
              {(yyval.texto) = strdup("cos");}
#line 1443 "modana_y.tab.c"
    break;

  case 49: /* funcion: TAN  */
#line 254 "modana_y.y"
              {(yyval.texto) = strdup("tan");}
#line 1449 "modana_y.tab.c"
    break;

  case 50: /* funcion: SINH  */
#line 255 "modana_y.y"
               {(yyval.texto) = strdup("sinh");}
#line 1455 "modana_y.tab.c"
    break;

  case 51: /* funcion: COSH  */
#line 256 "modana_y.y"
                {(yyval.texto) = strdup("cosh");}
#line 1461 "modana_y.tab.c"
    break;

  case 52: /* funcion: TANH  */
#line 257 "modana_y.y"
                {(yyval.texto) = strdup("tanh");}
#line 1467 "modana_y.tab.c"
    break;

  case 53: /* funcion: ASIN  */
#line 258 "modana_y.y"
                {(yyval.texto) = strdup("asin");}
#line 1473 "modana_y.tab.c"
    break;

  case 54: /* funcion: ACOS  */
#line 259 "modana_y.y"
                {(yyval.texto) = strdup("acos");}
#line 1479 "modana_y.tab.c"
    break;

  case 55: /* funcion: ATAN  */
#line 260 "modana_y.y"
                {(yyval.texto) = strdup("atan");}
#line 1485 "modana_y.tab.c"
    break;

  case 56: /* funcion: SQRT  */
#line 261 "modana_y.y"
                {(yyval.texto) = strdup("sqrt");}
#line 1491 "modana_y.tab.c"
    break;

  case 57: /* funcion: EXP  */
#line 262 "modana_y.y"
                {(yyval.texto) = strdup("exp");}
#line 1497 "modana_y.tab.c"
    break;

  case 58: /* funcion: LOGe  */
#line 263 "modana_y.y"
                {(yyval.texto) = strdup("loge");}
#line 1503 "modana_y.tab.c"
    break;

  case 59: /* funcion: LOG10  */
#line 264 "modana_y.y"
                {(yyval.texto) = strdup("logd");}
#line 1509 "modana_y.tab.c"
    break;

  case 60: /* funcion: ABS  */
#line 265 "modana_y.y"
                {(yyval.texto) = strdup("abs");}
#line 1515 "modana_y.tab.c"
    break;

  case 61: /* cp: ')'  */
#line 274 "modana_y.y"
           {yyerrok;}
#line 1521 "modana_y.tab.c"
    break;


#line 1525 "modana_y.tab.c"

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
      yyerror (YY_("syntax error"));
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

  return yyresult;
}

#line 276 "modana_y.y"



