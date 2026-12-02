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

#ifndef YY_YY_MODANA_Y_TAB_H_INCLUDED
# define YY_YY_MODANA_Y_TAB_H_INCLUDED
/* Debug traces.  */
#ifndef YYDEBUG
# define YYDEBUG 0
#endif
#if YYDEBUG
extern int yydebug;
#endif

/* Token kinds.  */
#ifndef YYTOKENTYPE
# define YYTOKENTYPE
  enum yytokentype
  {
    YYEMPTY = -2,
    YYEOF = 0,                     /* "end of file"  */
    YYerror = 256,                 /* error  */
    YYUNDEF = 257,                 /* "invalid token"  */
    MODEL = 258,                   /* MODEL  */
    END = 259,                     /* END  */
    VARIABLE = 260,                /* VARIABLE  */
    AS = 261,                      /* AS  */
    VALUE = 262,                   /* VALUE  */
    LOWER = 263,                   /* LOWER  */
    UPPER = 264,                   /* UPPER  */
    INTEGERPARAMETER = 265,        /* INTEGERPARAMETER  */
    LOGICALPARAMETER = 266,        /* LOGICALPARAMETER  */
    FIXED = 267,                   /* FIXED  */
    FREE = 268,                    /* FREE  */
    SIN = 269,                     /* SIN  */
    COS = 270,                     /* COS  */
    TAN = 271,                     /* TAN  */
    SINH = 272,                    /* SINH  */
    COSH = 273,                    /* COSH  */
    TANH = 274,                    /* TANH  */
    ASIN = 275,                    /* ASIN  */
    ACOS = 276,                    /* ACOS  */
    ATAN = 277,                    /* ATAN  */
    SQRT = 278,                    /* SQRT  */
    EXP = 279,                     /* EXP  */
    LOGe = 280,                    /* LOGe  */
    LOG10 = 281,                   /* LOG10  */
    ABS = 282,                     /* ABS  */
    MAX = 283,                     /* MAX  */
    MIN = 284,                     /* MIN  */
    MID = 285,                     /* MID  */
    NUM = 286,                     /* NUM  */
    NAME = 287,                    /* NAME  */
    REALPARAMETER = 288,           /* REALPARAMETER  */
    UMINUS = 289                   /* UMINUS  */
  };
  typedef enum yytokentype yytoken_kind_t;
#endif

/* Value type.  */
#if ! defined YYSTYPE && ! defined YYSTYPE_IS_DECLARED
union YYSTYPE
{
#line 37 "modana_y.y"
                     /* Devuelve los valores en yylval   */
      char * texto;          /* con el tipo que les corresponda  */
      int entero;            /* Sin esta sentencia yylval es int */
	  double real;

	  struct lista *list;
	  struct ast *a;
	  struct lista_prop1 *prop1;
	  struct lista_prop2 *prop2;
       

#line 110 "modana_y.tab.h"

};
typedef union YYSTYPE YYSTYPE;
# define YYSTYPE_IS_TRIVIAL 1
# define YYSTYPE_IS_DECLARED 1
#endif


extern YYSTYPE yylval;


int yyparse (void);


#endif /* !YY_YY_MODANA_Y_TAB_H_INCLUDED  */
