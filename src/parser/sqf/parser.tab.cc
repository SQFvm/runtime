// A Bison parser, made by GNU Bison 3.8.2.

// Skeleton implementation for Bison LALR(1) parsers in C++

// Copyright (C) 2002-2015, 2018-2021 Free Software Foundation, Inc.

// This program is free software: you can redistribute it and/or modify
// it under the terms of the GNU General Public License as published by
// the Free Software Foundation, either version 3 of the License, or
// (at your option) any later version.

// This program is distributed in the hope that it will be useful,
// but WITHOUT ANY WARRANTY; without even the implied warranty of
// MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
// GNU General Public License for more details.

// You should have received a copy of the GNU General Public License
// along with this program.  If not, see <https://www.gnu.org/licenses/>.

// As a special exception, you may create a larger work that contains
// part or all of the Bison parser skeleton and distribute that work
// under terms of your choice, so long as that work isn't itself a
// parser generator using the skeleton or a modified version thereof
// as a parser skeleton.  Alternatively, if you modify or redistribute
// the parser skeleton itself, you may (at your option) remove this
// special exception, which will cause the skeleton and the resulting
// Bison output files to be licensed under the GNU General Public
// License without this special exception.

// This special exception was added by the Free Software Foundation in
// version 2.2 of Bison.

// DO NOT RELY ON FEATURES THAT ARE NOT DOCUMENTED in the manual,
// especially those whose name start with YY_ or yy_.  They are
// private implementation details that can be changed or removed.

// "%code top" blocks.
#line 10 "parser.y"

    #ifdef __GNUG__
        #pragma GCC diagnostic push
        #pragma GCC diagnostic ignored "-Wall"
    #endif
    #ifdef _MSC_VER
        #pragma warning(push, 0)
    #endif
    #include "tokenizer.hpp"
    #include <string>
    #include <vector>
    #include <algorithm>

#line 53 "parser.tab.cc"




#include "parser.tab.hh"


// Unqualified %code blocks.
#line 52 "parser.y"

    #include "../../runtime/runtime.h"
    namespace sqf::parser::sqf::bison
    {
         // Return the next token.
         parser::symbol_type yylex (::sqf::runtime::runtime &runtime, ::sqf::parser::sqf::tokenizer&);
    }

#line 71 "parser.tab.cc"


#ifndef YY_
# if defined YYENABLE_NLS && YYENABLE_NLS
#  if ENABLE_NLS
#   include <libintl.h> // FIXME: INFRINGES ON USER NAME SPACE.
#   define YY_(msgid) dgettext ("bison-runtime", msgid)
#  endif
# endif
# ifndef YY_
#  define YY_(msgid) msgid
# endif
#endif


// Whether we are compiled with exception support.
#ifndef YY_EXCEPTIONS
# if defined __GNUC__ && !defined __EXCEPTIONS
#  define YY_EXCEPTIONS 0
# else
#  define YY_EXCEPTIONS 1
# endif
#endif

#define YYRHSLOC(Rhs, K) ((Rhs)[K].location)
/* YYLLOC_DEFAULT -- Set CURRENT to span from RHS[1] to RHS[N].
   If N is 0, then set CURRENT to the empty location which ends
   the previous symbol: RHS[0] (always defined).  */

# ifndef YYLLOC_DEFAULT
#  define YYLLOC_DEFAULT(Current, Rhs, N)                               \
    do                                                                  \
      if (N)                                                            \
        {                                                               \
          (Current).begin  = YYRHSLOC (Rhs, 1).begin;                   \
          (Current).end    = YYRHSLOC (Rhs, N).end;                     \
        }                                                               \
      else                                                              \
        {                                                               \
          (Current).begin = (Current).end = YYRHSLOC (Rhs, 0).end;      \
        }                                                               \
    while (false)
# endif


// Enable debugging if requested.
#if YYDEBUG

// A pseudo ostream that takes yydebug_ into account.
# define YYCDEBUG if (yydebug_) (*yycdebug_)

# define YY_SYMBOL_PRINT(Title, Symbol)         \
  do {                                          \
    if (yydebug_)                               \
    {                                           \
      *yycdebug_ << Title << ' ';               \
      yy_print_ (*yycdebug_, Symbol);           \
      *yycdebug_ << '\n';                       \
    }                                           \
  } while (false)

# define YY_REDUCE_PRINT(Rule)          \
  do {                                  \
    if (yydebug_)                       \
      yy_reduce_print_ (Rule);          \
  } while (false)

# define YY_STACK_PRINT()               \
  do {                                  \
    if (yydebug_)                       \
      yy_stack_print_ ();                \
  } while (false)

#else // !YYDEBUG

# define YYCDEBUG if (false) std::cerr
# define YY_SYMBOL_PRINT(Title, Symbol)  YY_USE (Symbol)
# define YY_REDUCE_PRINT(Rule)           static_cast<void> (0)
# define YY_STACK_PRINT()                static_cast<void> (0)

#endif // !YYDEBUG

#define yyerrok         (yyerrstatus_ = 0)
#define yyclearin       (yyla.clear ())

#define YYACCEPT        goto yyacceptlab
#define YYABORT         goto yyabortlab
#define YYERROR         goto yyerrorlab
#define YYRECOVERING()  (!!yyerrstatus_)

#line 9 "parser.y"
namespace sqf { namespace parser { namespace sqf { namespace bison  {
#line 164 "parser.tab.cc"

  /// Build a parser object.
  parser::parser (::sqf::parser::sqf::tokenizer &tokenizer_yyarg, ::sqf::parser::sqf::bison::astnode& result_yyarg, ::sqf::parser::sqf::parser& actual_yyarg, ::sqf::runtime::runtime &runtime_yyarg)
#if YYDEBUG
    : yydebug_ (false),
      yycdebug_ (&std::cerr),
#else
    :
#endif
      tokenizer (tokenizer_yyarg),
      result (result_yyarg),
      actual (actual_yyarg),
      runtime (runtime_yyarg)
  {}

  parser::~parser ()
  {}

  parser::syntax_error::~syntax_error () YY_NOEXCEPT YY_NOTHROW
  {}

  /*---------.
  | symbol.  |
  `---------*/



  // by_state.
  parser::by_state::by_state () YY_NOEXCEPT
    : state (empty_state)
  {}

  parser::by_state::by_state (const by_state& that) YY_NOEXCEPT
    : state (that.state)
  {}

  void
  parser::by_state::clear () YY_NOEXCEPT
  {
    state = empty_state;
  }

  void
  parser::by_state::move (by_state& that)
  {
    state = that.state;
    that.clear ();
  }

  parser::by_state::by_state (state_type s) YY_NOEXCEPT
    : state (s)
  {}

  parser::symbol_kind_type
  parser::by_state::kind () const YY_NOEXCEPT
  {
    if (state == empty_state)
      return symbol_kind::S_YYEMPTY;
    else
      return YY_CAST (symbol_kind_type, yystos_[+state]);
  }

  parser::stack_symbol_type::stack_symbol_type ()
  {}

  parser::stack_symbol_type::stack_symbol_type (YY_RVREF (stack_symbol_type) that)
    : super_type (YY_MOVE (that.state), YY_MOVE (that.location))
  {
    switch (that.kind ())
    {
      case symbol_kind::S_statements: // statements
      case symbol_kind::S_statement: // statement
      case symbol_kind::S_value: // value
      case symbol_kind::S_exp_list: // exp_list
      case symbol_kind::S_code: // code
      case symbol_kind::S_array: // array
      case symbol_kind::S_assignment: // assignment
      case symbol_kind::S_expression: // expression
      case symbol_kind::S_exp0: // exp0
      case symbol_kind::S_exp1: // exp1
      case symbol_kind::S_exp2: // exp2
      case symbol_kind::S_exp3: // exp3
      case symbol_kind::S_exp4: // exp4
      case symbol_kind::S_exp5: // exp5
      case symbol_kind::S_exp6: // exp6
      case symbol_kind::S_exp7: // exp7
      case symbol_kind::S_exp8: // exp8
      case symbol_kind::S_exp9: // exp9
      case symbol_kind::S_expu: // expu
        value.YY_MOVE_OR_COPY< ::sqf::parser::sqf::bison::astnode > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_FALSE: // "false"
      case symbol_kind::S_TRUE: // "true"
      case symbol_kind::S_PRIVATE: // "private"
      case symbol_kind::S_CURLYO: // "{"
      case symbol_kind::S_CURLYC: // "}"
      case symbol_kind::S_ROUNDO: // "("
      case symbol_kind::S_ROUNDC: // ")"
      case symbol_kind::S_SQUAREO: // "["
      case symbol_kind::S_SQUAREC: // "]"
      case symbol_kind::S_SEMICOLON: // ";"
      case symbol_kind::S_COMMA: // ","
      case symbol_kind::S_EQUAL: // "="
      case symbol_kind::S_OPERATOR_B_0: // OPERATOR_B_0
      case symbol_kind::S_OPERATOR_B_1: // OPERATOR_B_1
      case symbol_kind::S_OPERATOR_B_2: // OPERATOR_B_2
      case symbol_kind::S_OPERATOR_B_3: // OPERATOR_B_3
      case symbol_kind::S_OPERATOR_B_4: // OPERATOR_B_4
      case symbol_kind::S_OPERATOR_B_5: // OPERATOR_B_5
      case symbol_kind::S_OPERATOR_B_6: // OPERATOR_B_6
      case symbol_kind::S_OPERATOR_B_7: // OPERATOR_B_7
      case symbol_kind::S_OPERATOR_B_8: // OPERATOR_B_8
      case symbol_kind::S_OPERATOR_B_9: // OPERATOR_B_9
      case symbol_kind::S_OPERATOR_BU_0: // OPERATOR_BU_0
      case symbol_kind::S_OPERATOR_BU_1: // OPERATOR_BU_1
      case symbol_kind::S_OPERATOR_BU_2: // OPERATOR_BU_2
      case symbol_kind::S_OPERATOR_BU_3: // OPERATOR_BU_3
      case symbol_kind::S_OPERATOR_BU_4: // OPERATOR_BU_4
      case symbol_kind::S_OPERATOR_BU_5: // OPERATOR_BU_5
      case symbol_kind::S_OPERATOR_BU_6: // OPERATOR_BU_6
      case symbol_kind::S_OPERATOR_BU_7: // OPERATOR_BU_7
      case symbol_kind::S_OPERATOR_BU_8: // OPERATOR_BU_8
      case symbol_kind::S_OPERATOR_BU_9: // OPERATOR_BU_9
      case symbol_kind::S_OPERATOR_BN_0: // OPERATOR_BN_0
      case symbol_kind::S_OPERATOR_BN_1: // OPERATOR_BN_1
      case symbol_kind::S_OPERATOR_BN_2: // OPERATOR_BN_2
      case symbol_kind::S_OPERATOR_BN_3: // OPERATOR_BN_3
      case symbol_kind::S_OPERATOR_BN_4: // OPERATOR_BN_4
      case symbol_kind::S_OPERATOR_BN_5: // OPERATOR_BN_5
      case symbol_kind::S_OPERATOR_BN_6: // OPERATOR_BN_6
      case symbol_kind::S_OPERATOR_BN_7: // OPERATOR_BN_7
      case symbol_kind::S_OPERATOR_BN_8: // OPERATOR_BN_8
      case symbol_kind::S_OPERATOR_BN_9: // OPERATOR_BN_9
      case symbol_kind::S_OPERATOR_BUN_0: // OPERATOR_BUN_0
      case symbol_kind::S_OPERATOR_BUN_1: // OPERATOR_BUN_1
      case symbol_kind::S_OPERATOR_BUN_2: // OPERATOR_BUN_2
      case symbol_kind::S_OPERATOR_BUN_3: // OPERATOR_BUN_3
      case symbol_kind::S_OPERATOR_BUN_4: // OPERATOR_BUN_4
      case symbol_kind::S_OPERATOR_BUN_5: // OPERATOR_BUN_5
      case symbol_kind::S_OPERATOR_BUN_6: // OPERATOR_BUN_6
      case symbol_kind::S_OPERATOR_BUN_7: // OPERATOR_BUN_7
      case symbol_kind::S_OPERATOR_BUN_8: // OPERATOR_BUN_8
      case symbol_kind::S_OPERATOR_BUN_9: // OPERATOR_BUN_9
      case symbol_kind::S_OPERATOR_U: // OPERATOR_U
      case symbol_kind::S_OPERATOR_N: // OPERATOR_N
      case symbol_kind::S_OPERATOR_UN: // OPERATOR_UN
      case symbol_kind::S_IDENT: // IDENT
      case symbol_kind::S_NUMBER: // NUMBER
      case symbol_kind::S_HEXNUMBER: // HEXNUMBER
      case symbol_kind::S_STRING: // STRING
        value.YY_MOVE_OR_COPY< tokenizer::token > (YY_MOVE (that.value));
        break;

      default:
        break;
    }

#if 201103L <= YY_CPLUSPLUS
    // that is emptied.
    that.state = empty_state;
#endif
  }

  parser::stack_symbol_type::stack_symbol_type (state_type s, YY_MOVE_REF (symbol_type) that)
    : super_type (s, YY_MOVE (that.location))
  {
    switch (that.kind ())
    {
      case symbol_kind::S_statements: // statements
      case symbol_kind::S_statement: // statement
      case symbol_kind::S_value: // value
      case symbol_kind::S_exp_list: // exp_list
      case symbol_kind::S_code: // code
      case symbol_kind::S_array: // array
      case symbol_kind::S_assignment: // assignment
      case symbol_kind::S_expression: // expression
      case symbol_kind::S_exp0: // exp0
      case symbol_kind::S_exp1: // exp1
      case symbol_kind::S_exp2: // exp2
      case symbol_kind::S_exp3: // exp3
      case symbol_kind::S_exp4: // exp4
      case symbol_kind::S_exp5: // exp5
      case symbol_kind::S_exp6: // exp6
      case symbol_kind::S_exp7: // exp7
      case symbol_kind::S_exp8: // exp8
      case symbol_kind::S_exp9: // exp9
      case symbol_kind::S_expu: // expu
        value.move< ::sqf::parser::sqf::bison::astnode > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_FALSE: // "false"
      case symbol_kind::S_TRUE: // "true"
      case symbol_kind::S_PRIVATE: // "private"
      case symbol_kind::S_CURLYO: // "{"
      case symbol_kind::S_CURLYC: // "}"
      case symbol_kind::S_ROUNDO: // "("
      case symbol_kind::S_ROUNDC: // ")"
      case symbol_kind::S_SQUAREO: // "["
      case symbol_kind::S_SQUAREC: // "]"
      case symbol_kind::S_SEMICOLON: // ";"
      case symbol_kind::S_COMMA: // ","
      case symbol_kind::S_EQUAL: // "="
      case symbol_kind::S_OPERATOR_B_0: // OPERATOR_B_0
      case symbol_kind::S_OPERATOR_B_1: // OPERATOR_B_1
      case symbol_kind::S_OPERATOR_B_2: // OPERATOR_B_2
      case symbol_kind::S_OPERATOR_B_3: // OPERATOR_B_3
      case symbol_kind::S_OPERATOR_B_4: // OPERATOR_B_4
      case symbol_kind::S_OPERATOR_B_5: // OPERATOR_B_5
      case symbol_kind::S_OPERATOR_B_6: // OPERATOR_B_6
      case symbol_kind::S_OPERATOR_B_7: // OPERATOR_B_7
      case symbol_kind::S_OPERATOR_B_8: // OPERATOR_B_8
      case symbol_kind::S_OPERATOR_B_9: // OPERATOR_B_9
      case symbol_kind::S_OPERATOR_BU_0: // OPERATOR_BU_0
      case symbol_kind::S_OPERATOR_BU_1: // OPERATOR_BU_1
      case symbol_kind::S_OPERATOR_BU_2: // OPERATOR_BU_2
      case symbol_kind::S_OPERATOR_BU_3: // OPERATOR_BU_3
      case symbol_kind::S_OPERATOR_BU_4: // OPERATOR_BU_4
      case symbol_kind::S_OPERATOR_BU_5: // OPERATOR_BU_5
      case symbol_kind::S_OPERATOR_BU_6: // OPERATOR_BU_6
      case symbol_kind::S_OPERATOR_BU_7: // OPERATOR_BU_7
      case symbol_kind::S_OPERATOR_BU_8: // OPERATOR_BU_8
      case symbol_kind::S_OPERATOR_BU_9: // OPERATOR_BU_9
      case symbol_kind::S_OPERATOR_BN_0: // OPERATOR_BN_0
      case symbol_kind::S_OPERATOR_BN_1: // OPERATOR_BN_1
      case symbol_kind::S_OPERATOR_BN_2: // OPERATOR_BN_2
      case symbol_kind::S_OPERATOR_BN_3: // OPERATOR_BN_3
      case symbol_kind::S_OPERATOR_BN_4: // OPERATOR_BN_4
      case symbol_kind::S_OPERATOR_BN_5: // OPERATOR_BN_5
      case symbol_kind::S_OPERATOR_BN_6: // OPERATOR_BN_6
      case symbol_kind::S_OPERATOR_BN_7: // OPERATOR_BN_7
      case symbol_kind::S_OPERATOR_BN_8: // OPERATOR_BN_8
      case symbol_kind::S_OPERATOR_BN_9: // OPERATOR_BN_9
      case symbol_kind::S_OPERATOR_BUN_0: // OPERATOR_BUN_0
      case symbol_kind::S_OPERATOR_BUN_1: // OPERATOR_BUN_1
      case symbol_kind::S_OPERATOR_BUN_2: // OPERATOR_BUN_2
      case symbol_kind::S_OPERATOR_BUN_3: // OPERATOR_BUN_3
      case symbol_kind::S_OPERATOR_BUN_4: // OPERATOR_BUN_4
      case symbol_kind::S_OPERATOR_BUN_5: // OPERATOR_BUN_5
      case symbol_kind::S_OPERATOR_BUN_6: // OPERATOR_BUN_6
      case symbol_kind::S_OPERATOR_BUN_7: // OPERATOR_BUN_7
      case symbol_kind::S_OPERATOR_BUN_8: // OPERATOR_BUN_8
      case symbol_kind::S_OPERATOR_BUN_9: // OPERATOR_BUN_9
      case symbol_kind::S_OPERATOR_U: // OPERATOR_U
      case symbol_kind::S_OPERATOR_N: // OPERATOR_N
      case symbol_kind::S_OPERATOR_UN: // OPERATOR_UN
      case symbol_kind::S_IDENT: // IDENT
      case symbol_kind::S_NUMBER: // NUMBER
      case symbol_kind::S_HEXNUMBER: // HEXNUMBER
      case symbol_kind::S_STRING: // STRING
        value.move< tokenizer::token > (YY_MOVE (that.value));
        break;

      default:
        break;
    }

    // that is emptied.
    that.kind_ = symbol_kind::S_YYEMPTY;
  }

#if YY_CPLUSPLUS < 201103L
  parser::stack_symbol_type&
  parser::stack_symbol_type::operator= (const stack_symbol_type& that)
  {
    state = that.state;
    switch (that.kind ())
    {
      case symbol_kind::S_statements: // statements
      case symbol_kind::S_statement: // statement
      case symbol_kind::S_value: // value
      case symbol_kind::S_exp_list: // exp_list
      case symbol_kind::S_code: // code
      case symbol_kind::S_array: // array
      case symbol_kind::S_assignment: // assignment
      case symbol_kind::S_expression: // expression
      case symbol_kind::S_exp0: // exp0
      case symbol_kind::S_exp1: // exp1
      case symbol_kind::S_exp2: // exp2
      case symbol_kind::S_exp3: // exp3
      case symbol_kind::S_exp4: // exp4
      case symbol_kind::S_exp5: // exp5
      case symbol_kind::S_exp6: // exp6
      case symbol_kind::S_exp7: // exp7
      case symbol_kind::S_exp8: // exp8
      case symbol_kind::S_exp9: // exp9
      case symbol_kind::S_expu: // expu
        value.copy< ::sqf::parser::sqf::bison::astnode > (that.value);
        break;

      case symbol_kind::S_FALSE: // "false"
      case symbol_kind::S_TRUE: // "true"
      case symbol_kind::S_PRIVATE: // "private"
      case symbol_kind::S_CURLYO: // "{"
      case symbol_kind::S_CURLYC: // "}"
      case symbol_kind::S_ROUNDO: // "("
      case symbol_kind::S_ROUNDC: // ")"
      case symbol_kind::S_SQUAREO: // "["
      case symbol_kind::S_SQUAREC: // "]"
      case symbol_kind::S_SEMICOLON: // ";"
      case symbol_kind::S_COMMA: // ","
      case symbol_kind::S_EQUAL: // "="
      case symbol_kind::S_OPERATOR_B_0: // OPERATOR_B_0
      case symbol_kind::S_OPERATOR_B_1: // OPERATOR_B_1
      case symbol_kind::S_OPERATOR_B_2: // OPERATOR_B_2
      case symbol_kind::S_OPERATOR_B_3: // OPERATOR_B_3
      case symbol_kind::S_OPERATOR_B_4: // OPERATOR_B_4
      case symbol_kind::S_OPERATOR_B_5: // OPERATOR_B_5
      case symbol_kind::S_OPERATOR_B_6: // OPERATOR_B_6
      case symbol_kind::S_OPERATOR_B_7: // OPERATOR_B_7
      case symbol_kind::S_OPERATOR_B_8: // OPERATOR_B_8
      case symbol_kind::S_OPERATOR_B_9: // OPERATOR_B_9
      case symbol_kind::S_OPERATOR_BU_0: // OPERATOR_BU_0
      case symbol_kind::S_OPERATOR_BU_1: // OPERATOR_BU_1
      case symbol_kind::S_OPERATOR_BU_2: // OPERATOR_BU_2
      case symbol_kind::S_OPERATOR_BU_3: // OPERATOR_BU_3
      case symbol_kind::S_OPERATOR_BU_4: // OPERATOR_BU_4
      case symbol_kind::S_OPERATOR_BU_5: // OPERATOR_BU_5
      case symbol_kind::S_OPERATOR_BU_6: // OPERATOR_BU_6
      case symbol_kind::S_OPERATOR_BU_7: // OPERATOR_BU_7
      case symbol_kind::S_OPERATOR_BU_8: // OPERATOR_BU_8
      case symbol_kind::S_OPERATOR_BU_9: // OPERATOR_BU_9
      case symbol_kind::S_OPERATOR_BN_0: // OPERATOR_BN_0
      case symbol_kind::S_OPERATOR_BN_1: // OPERATOR_BN_1
      case symbol_kind::S_OPERATOR_BN_2: // OPERATOR_BN_2
      case symbol_kind::S_OPERATOR_BN_3: // OPERATOR_BN_3
      case symbol_kind::S_OPERATOR_BN_4: // OPERATOR_BN_4
      case symbol_kind::S_OPERATOR_BN_5: // OPERATOR_BN_5
      case symbol_kind::S_OPERATOR_BN_6: // OPERATOR_BN_6
      case symbol_kind::S_OPERATOR_BN_7: // OPERATOR_BN_7
      case symbol_kind::S_OPERATOR_BN_8: // OPERATOR_BN_8
      case symbol_kind::S_OPERATOR_BN_9: // OPERATOR_BN_9
      case symbol_kind::S_OPERATOR_BUN_0: // OPERATOR_BUN_0
      case symbol_kind::S_OPERATOR_BUN_1: // OPERATOR_BUN_1
      case symbol_kind::S_OPERATOR_BUN_2: // OPERATOR_BUN_2
      case symbol_kind::S_OPERATOR_BUN_3: // OPERATOR_BUN_3
      case symbol_kind::S_OPERATOR_BUN_4: // OPERATOR_BUN_4
      case symbol_kind::S_OPERATOR_BUN_5: // OPERATOR_BUN_5
      case symbol_kind::S_OPERATOR_BUN_6: // OPERATOR_BUN_6
      case symbol_kind::S_OPERATOR_BUN_7: // OPERATOR_BUN_7
      case symbol_kind::S_OPERATOR_BUN_8: // OPERATOR_BUN_8
      case symbol_kind::S_OPERATOR_BUN_9: // OPERATOR_BUN_9
      case symbol_kind::S_OPERATOR_U: // OPERATOR_U
      case symbol_kind::S_OPERATOR_N: // OPERATOR_N
      case symbol_kind::S_OPERATOR_UN: // OPERATOR_UN
      case symbol_kind::S_IDENT: // IDENT
      case symbol_kind::S_NUMBER: // NUMBER
      case symbol_kind::S_HEXNUMBER: // HEXNUMBER
      case symbol_kind::S_STRING: // STRING
        value.copy< tokenizer::token > (that.value);
        break;

      default:
        break;
    }

    location = that.location;
    return *this;
  }

  parser::stack_symbol_type&
  parser::stack_symbol_type::operator= (stack_symbol_type& that)
  {
    state = that.state;
    switch (that.kind ())
    {
      case symbol_kind::S_statements: // statements
      case symbol_kind::S_statement: // statement
      case symbol_kind::S_value: // value
      case symbol_kind::S_exp_list: // exp_list
      case symbol_kind::S_code: // code
      case symbol_kind::S_array: // array
      case symbol_kind::S_assignment: // assignment
      case symbol_kind::S_expression: // expression
      case symbol_kind::S_exp0: // exp0
      case symbol_kind::S_exp1: // exp1
      case symbol_kind::S_exp2: // exp2
      case symbol_kind::S_exp3: // exp3
      case symbol_kind::S_exp4: // exp4
      case symbol_kind::S_exp5: // exp5
      case symbol_kind::S_exp6: // exp6
      case symbol_kind::S_exp7: // exp7
      case symbol_kind::S_exp8: // exp8
      case symbol_kind::S_exp9: // exp9
      case symbol_kind::S_expu: // expu
        value.move< ::sqf::parser::sqf::bison::astnode > (that.value);
        break;

      case symbol_kind::S_FALSE: // "false"
      case symbol_kind::S_TRUE: // "true"
      case symbol_kind::S_PRIVATE: // "private"
      case symbol_kind::S_CURLYO: // "{"
      case symbol_kind::S_CURLYC: // "}"
      case symbol_kind::S_ROUNDO: // "("
      case symbol_kind::S_ROUNDC: // ")"
      case symbol_kind::S_SQUAREO: // "["
      case symbol_kind::S_SQUAREC: // "]"
      case symbol_kind::S_SEMICOLON: // ";"
      case symbol_kind::S_COMMA: // ","
      case symbol_kind::S_EQUAL: // "="
      case symbol_kind::S_OPERATOR_B_0: // OPERATOR_B_0
      case symbol_kind::S_OPERATOR_B_1: // OPERATOR_B_1
      case symbol_kind::S_OPERATOR_B_2: // OPERATOR_B_2
      case symbol_kind::S_OPERATOR_B_3: // OPERATOR_B_3
      case symbol_kind::S_OPERATOR_B_4: // OPERATOR_B_4
      case symbol_kind::S_OPERATOR_B_5: // OPERATOR_B_5
      case symbol_kind::S_OPERATOR_B_6: // OPERATOR_B_6
      case symbol_kind::S_OPERATOR_B_7: // OPERATOR_B_7
      case symbol_kind::S_OPERATOR_B_8: // OPERATOR_B_8
      case symbol_kind::S_OPERATOR_B_9: // OPERATOR_B_9
      case symbol_kind::S_OPERATOR_BU_0: // OPERATOR_BU_0
      case symbol_kind::S_OPERATOR_BU_1: // OPERATOR_BU_1
      case symbol_kind::S_OPERATOR_BU_2: // OPERATOR_BU_2
      case symbol_kind::S_OPERATOR_BU_3: // OPERATOR_BU_3
      case symbol_kind::S_OPERATOR_BU_4: // OPERATOR_BU_4
      case symbol_kind::S_OPERATOR_BU_5: // OPERATOR_BU_5
      case symbol_kind::S_OPERATOR_BU_6: // OPERATOR_BU_6
      case symbol_kind::S_OPERATOR_BU_7: // OPERATOR_BU_7
      case symbol_kind::S_OPERATOR_BU_8: // OPERATOR_BU_8
      case symbol_kind::S_OPERATOR_BU_9: // OPERATOR_BU_9
      case symbol_kind::S_OPERATOR_BN_0: // OPERATOR_BN_0
      case symbol_kind::S_OPERATOR_BN_1: // OPERATOR_BN_1
      case symbol_kind::S_OPERATOR_BN_2: // OPERATOR_BN_2
      case symbol_kind::S_OPERATOR_BN_3: // OPERATOR_BN_3
      case symbol_kind::S_OPERATOR_BN_4: // OPERATOR_BN_4
      case symbol_kind::S_OPERATOR_BN_5: // OPERATOR_BN_5
      case symbol_kind::S_OPERATOR_BN_6: // OPERATOR_BN_6
      case symbol_kind::S_OPERATOR_BN_7: // OPERATOR_BN_7
      case symbol_kind::S_OPERATOR_BN_8: // OPERATOR_BN_8
      case symbol_kind::S_OPERATOR_BN_9: // OPERATOR_BN_9
      case symbol_kind::S_OPERATOR_BUN_0: // OPERATOR_BUN_0
      case symbol_kind::S_OPERATOR_BUN_1: // OPERATOR_BUN_1
      case symbol_kind::S_OPERATOR_BUN_2: // OPERATOR_BUN_2
      case symbol_kind::S_OPERATOR_BUN_3: // OPERATOR_BUN_3
      case symbol_kind::S_OPERATOR_BUN_4: // OPERATOR_BUN_4
      case symbol_kind::S_OPERATOR_BUN_5: // OPERATOR_BUN_5
      case symbol_kind::S_OPERATOR_BUN_6: // OPERATOR_BUN_6
      case symbol_kind::S_OPERATOR_BUN_7: // OPERATOR_BUN_7
      case symbol_kind::S_OPERATOR_BUN_8: // OPERATOR_BUN_8
      case symbol_kind::S_OPERATOR_BUN_9: // OPERATOR_BUN_9
      case symbol_kind::S_OPERATOR_U: // OPERATOR_U
      case symbol_kind::S_OPERATOR_N: // OPERATOR_N
      case symbol_kind::S_OPERATOR_UN: // OPERATOR_UN
      case symbol_kind::S_IDENT: // IDENT
      case symbol_kind::S_NUMBER: // NUMBER
      case symbol_kind::S_HEXNUMBER: // HEXNUMBER
      case symbol_kind::S_STRING: // STRING
        value.move< tokenizer::token > (that.value);
        break;

      default:
        break;
    }

    location = that.location;
    // that is emptied.
    that.state = empty_state;
    return *this;
  }
#endif

  template <typename Base>
  void
  parser::yy_destroy_ (const char* yymsg, basic_symbol<Base>& yysym) const
  {
    if (yymsg)
      YY_SYMBOL_PRINT (yymsg, yysym);
  }

#if YYDEBUG
  template <typename Base>
  void
  parser::yy_print_ (std::ostream& yyo, const basic_symbol<Base>& yysym) const
  {
    std::ostream& yyoutput = yyo;
    YY_USE (yyoutput);
    if (yysym.empty ())
      yyo << "empty symbol";
    else
      {
        symbol_kind_type yykind = yysym.kind ();
        yyo << (yykind < YYNTOKENS ? "token" : "nterm")
            << ' ' << yysym.name () << " ("
            << yysym.location << ": ";
        YY_USE (yykind);
        yyo << ')';
      }
  }
#endif

  void
  parser::yypush_ (const char* m, YY_MOVE_REF (stack_symbol_type) sym)
  {
    if (m)
      YY_SYMBOL_PRINT (m, sym);
    yystack_.push (YY_MOVE (sym));
  }

  void
  parser::yypush_ (const char* m, state_type s, YY_MOVE_REF (symbol_type) sym)
  {
#if 201103L <= YY_CPLUSPLUS
    yypush_ (m, stack_symbol_type (s, std::move (sym)));
#else
    stack_symbol_type ss (s, sym);
    yypush_ (m, ss);
#endif
  }

  void
  parser::yypop_ (int n) YY_NOEXCEPT
  {
    yystack_.pop (n);
  }

#if YYDEBUG
  std::ostream&
  parser::debug_stream () const
  {
    return *yycdebug_;
  }

  void
  parser::set_debug_stream (std::ostream& o)
  {
    yycdebug_ = &o;
  }


  parser::debug_level_type
  parser::debug_level () const
  {
    return yydebug_;
  }

  void
  parser::set_debug_level (debug_level_type l)
  {
    yydebug_ = l;
  }
#endif // YYDEBUG

  parser::state_type
  parser::yy_lr_goto_state_ (state_type yystate, int yysym)
  {
    int yyr = yypgoto_[yysym - YYNTOKENS] + yystate;
    if (0 <= yyr && yyr <= yylast_ && yycheck_[yyr] == yystate)
      return yytable_[yyr];
    else
      return yydefgoto_[yysym - YYNTOKENS];
  }

  bool
  parser::yy_pact_value_is_default_ (int yyvalue) YY_NOEXCEPT
  {
    return yyvalue == yypact_ninf_;
  }

  bool
  parser::yy_table_value_is_error_ (int yyvalue) YY_NOEXCEPT
  {
    return yyvalue == yytable_ninf_;
  }

  int
  parser::operator() ()
  {
    return parse ();
  }

  int
  parser::parse ()
  {
    int yyn;
    /// Length of the RHS of the rule being reduced.
    int yylen = 0;

    // Error handling.
    int yynerrs_ = 0;
    int yyerrstatus_ = 0;

    /// The lookahead symbol.
    symbol_type yyla;

    /// The locations where the error started and ended.
    stack_symbol_type yyerror_range[3];

    /// The return value of parse ().
    int yyresult;

#if YY_EXCEPTIONS
    try
#endif // YY_EXCEPTIONS
      {
    YYCDEBUG << "Starting parse\n";


    /* Initialize the stack.  The initial state will be set in
       yynewstate, since the latter expects the semantical and the
       location values to have been already stored, initialize these
       stacks with a primary value.  */
    yystack_.clear ();
    yypush_ (YY_NULLPTR, 0, YY_MOVE (yyla));

  /*-----------------------------------------------.
  | yynewstate -- push a new symbol on the stack.  |
  `-----------------------------------------------*/
  yynewstate:
    YYCDEBUG << "Entering state " << int (yystack_[0].state) << '\n';
    YY_STACK_PRINT ();

    // Accept?
    if (yystack_[0].state == yyfinal_)
      YYACCEPT;

    goto yybackup;


  /*-----------.
  | yybackup.  |
  `-----------*/
  yybackup:
    // Try to take a decision without lookahead.
    yyn = yypact_[+yystack_[0].state];
    if (yy_pact_value_is_default_ (yyn))
      goto yydefault;

    // Read a lookahead token.
    if (yyla.empty ())
      {
        YYCDEBUG << "Reading a token\n";
#if YY_EXCEPTIONS
        try
#endif // YY_EXCEPTIONS
          {
            symbol_type yylookahead (yylex (runtime, tokenizer));
            yyla.move (yylookahead);
          }
#if YY_EXCEPTIONS
        catch (const syntax_error& yyexc)
          {
            YYCDEBUG << "Caught exception: " << yyexc.what() << '\n';
            error (yyexc);
            goto yyerrlab1;
          }
#endif // YY_EXCEPTIONS
      }
    YY_SYMBOL_PRINT ("Next token is", yyla);

    if (yyla.kind () == symbol_kind::S_YYerror)
    {
      // The scanner already issued an error message, process directly
      // to error recovery.  But do not keep the error token as
      // lookahead, it is too special and may lead us to an endless
      // loop in error recovery. */
      yyla.kind_ = symbol_kind::S_YYUNDEF;
      goto yyerrlab1;
    }

    /* If the proper action on seeing token YYLA.TYPE is to reduce or
       to detect an error, take that action.  */
    yyn += yyla.kind ();
    if (yyn < 0 || yylast_ < yyn || yycheck_[yyn] != yyla.kind ())
      {
        goto yydefault;
      }

    // Reduce or error.
    yyn = yytable_[yyn];
    if (yyn <= 0)
      {
        if (yy_table_value_is_error_ (yyn))
          goto yyerrlab;
        yyn = -yyn;
        goto yyreduce;
      }

    // Count tokens shifted since error; after three, turn off error status.
    if (yyerrstatus_)
      --yyerrstatus_;

    // Shift the lookahead token.
    yypush_ ("Shifting", state_type (yyn), YY_MOVE (yyla));
    goto yynewstate;


  /*-----------------------------------------------------------.
  | yydefault -- do the default action for the current state.  |
  `-----------------------------------------------------------*/
  yydefault:
    yyn = yydefact_[+yystack_[0].state];
    if (yyn == 0)
      goto yyerrlab;
    goto yyreduce;


  /*-----------------------------.
  | yyreduce -- do a reduction.  |
  `-----------------------------*/
  yyreduce:
    yylen = yyr2_[yyn];
    {
      stack_symbol_type yylhs;
      yylhs.state = yy_lr_goto_state_ (yystack_[yylen].state, yyr1_[yyn]);
      /* Variants are always initialized to an empty instance of the
         correct type. The default '$$ = $1' action is NOT applied
         when using variants.  */
      switch (yyr1_[yyn])
    {
      case symbol_kind::S_statements: // statements
      case symbol_kind::S_statement: // statement
      case symbol_kind::S_value: // value
      case symbol_kind::S_exp_list: // exp_list
      case symbol_kind::S_code: // code
      case symbol_kind::S_array: // array
      case symbol_kind::S_assignment: // assignment
      case symbol_kind::S_expression: // expression
      case symbol_kind::S_exp0: // exp0
      case symbol_kind::S_exp1: // exp1
      case symbol_kind::S_exp2: // exp2
      case symbol_kind::S_exp3: // exp3
      case symbol_kind::S_exp4: // exp4
      case symbol_kind::S_exp5: // exp5
      case symbol_kind::S_exp6: // exp6
      case symbol_kind::S_exp7: // exp7
      case symbol_kind::S_exp8: // exp8
      case symbol_kind::S_exp9: // exp9
      case symbol_kind::S_expu: // expu
        yylhs.value.emplace< ::sqf::parser::sqf::bison::astnode > ();
        break;

      case symbol_kind::S_FALSE: // "false"
      case symbol_kind::S_TRUE: // "true"
      case symbol_kind::S_PRIVATE: // "private"
      case symbol_kind::S_CURLYO: // "{"
      case symbol_kind::S_CURLYC: // "}"
      case symbol_kind::S_ROUNDO: // "("
      case symbol_kind::S_ROUNDC: // ")"
      case symbol_kind::S_SQUAREO: // "["
      case symbol_kind::S_SQUAREC: // "]"
      case symbol_kind::S_SEMICOLON: // ";"
      case symbol_kind::S_COMMA: // ","
      case symbol_kind::S_EQUAL: // "="
      case symbol_kind::S_OPERATOR_B_0: // OPERATOR_B_0
      case symbol_kind::S_OPERATOR_B_1: // OPERATOR_B_1
      case symbol_kind::S_OPERATOR_B_2: // OPERATOR_B_2
      case symbol_kind::S_OPERATOR_B_3: // OPERATOR_B_3
      case symbol_kind::S_OPERATOR_B_4: // OPERATOR_B_4
      case symbol_kind::S_OPERATOR_B_5: // OPERATOR_B_5
      case symbol_kind::S_OPERATOR_B_6: // OPERATOR_B_6
      case symbol_kind::S_OPERATOR_B_7: // OPERATOR_B_7
      case symbol_kind::S_OPERATOR_B_8: // OPERATOR_B_8
      case symbol_kind::S_OPERATOR_B_9: // OPERATOR_B_9
      case symbol_kind::S_OPERATOR_BU_0: // OPERATOR_BU_0
      case symbol_kind::S_OPERATOR_BU_1: // OPERATOR_BU_1
      case symbol_kind::S_OPERATOR_BU_2: // OPERATOR_BU_2
      case symbol_kind::S_OPERATOR_BU_3: // OPERATOR_BU_3
      case symbol_kind::S_OPERATOR_BU_4: // OPERATOR_BU_4
      case symbol_kind::S_OPERATOR_BU_5: // OPERATOR_BU_5
      case symbol_kind::S_OPERATOR_BU_6: // OPERATOR_BU_6
      case symbol_kind::S_OPERATOR_BU_7: // OPERATOR_BU_7
      case symbol_kind::S_OPERATOR_BU_8: // OPERATOR_BU_8
      case symbol_kind::S_OPERATOR_BU_9: // OPERATOR_BU_9
      case symbol_kind::S_OPERATOR_BN_0: // OPERATOR_BN_0
      case symbol_kind::S_OPERATOR_BN_1: // OPERATOR_BN_1
      case symbol_kind::S_OPERATOR_BN_2: // OPERATOR_BN_2
      case symbol_kind::S_OPERATOR_BN_3: // OPERATOR_BN_3
      case symbol_kind::S_OPERATOR_BN_4: // OPERATOR_BN_4
      case symbol_kind::S_OPERATOR_BN_5: // OPERATOR_BN_5
      case symbol_kind::S_OPERATOR_BN_6: // OPERATOR_BN_6
      case symbol_kind::S_OPERATOR_BN_7: // OPERATOR_BN_7
      case symbol_kind::S_OPERATOR_BN_8: // OPERATOR_BN_8
      case symbol_kind::S_OPERATOR_BN_9: // OPERATOR_BN_9
      case symbol_kind::S_OPERATOR_BUN_0: // OPERATOR_BUN_0
      case symbol_kind::S_OPERATOR_BUN_1: // OPERATOR_BUN_1
      case symbol_kind::S_OPERATOR_BUN_2: // OPERATOR_BUN_2
      case symbol_kind::S_OPERATOR_BUN_3: // OPERATOR_BUN_3
      case symbol_kind::S_OPERATOR_BUN_4: // OPERATOR_BUN_4
      case symbol_kind::S_OPERATOR_BUN_5: // OPERATOR_BUN_5
      case symbol_kind::S_OPERATOR_BUN_6: // OPERATOR_BUN_6
      case symbol_kind::S_OPERATOR_BUN_7: // OPERATOR_BUN_7
      case symbol_kind::S_OPERATOR_BUN_8: // OPERATOR_BUN_8
      case symbol_kind::S_OPERATOR_BUN_9: // OPERATOR_BUN_9
      case symbol_kind::S_OPERATOR_U: // OPERATOR_U
      case symbol_kind::S_OPERATOR_N: // OPERATOR_N
      case symbol_kind::S_OPERATOR_UN: // OPERATOR_UN
      case symbol_kind::S_IDENT: // IDENT
      case symbol_kind::S_NUMBER: // NUMBER
      case symbol_kind::S_HEXNUMBER: // HEXNUMBER
      case symbol_kind::S_STRING: // STRING
        yylhs.value.emplace< tokenizer::token > ();
        break;

      default:
        break;
    }


      // Default location.
      {
        stack_type::slice range (yystack_, yylen);
        YYLLOC_DEFAULT (yylhs.location, range, yylen);
        yyerror_range[1].location = yylhs.location;
      }

      // Perform the reduction.
      YY_REDUCE_PRINT (yyn);
#if YY_EXCEPTIONS
      try
#endif // YY_EXCEPTIONS
        {
          switch (yyn)
            {
  case 2: // start: END_OF_FILE
#line 152 "parser.y"
                                            { result = ::sqf::parser::sqf::bison::astnode{}; }
#line 981 "parser.tab.cc"
    break;

  case 3: // start: statements
#line 153 "parser.y"
                                            { result = ::sqf::parser::sqf::bison::astnode{}; result.append(yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > ()); }
#line 987 "parser.tab.cc"
    break;

  case 4: // start: separators
#line 154 "parser.y"
                                            { result = ::sqf::parser::sqf::bison::astnode{}; }
#line 993 "parser.tab.cc"
    break;

  case 5: // start: separators statements
#line 155 "parser.y"
                                            { result = ::sqf::parser::sqf::bison::astnode{}; result.append(yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > ()); }
#line 999 "parser.tab.cc"
    break;

  case 6: // statements: statement
#line 157 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::STATEMENTS }; yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > ()); }
#line 1005 "parser.tab.cc"
    break;

  case 7: // statements: statements separators
#line 158 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = yystack_[1].value.as < ::sqf::parser::sqf::bison::astnode > (); }
#line 1011 "parser.tab.cc"
    break;

  case 8: // statements: statements separators statement
#line 159 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = yystack_[2].value.as < ::sqf::parser::sqf::bison::astnode > (); yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > ()); }
#line 1017 "parser.tab.cc"
    break;

  case 9: // statement: assignment
#line 161 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > (); }
#line 1023 "parser.tab.cc"
    break;

  case 10: // statement: expression
#line 162 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > (); }
#line 1029 "parser.tab.cc"
    break;

  case 15: // value: STRING
#line 171 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::STRING, yystack_[0].value.as < tokenizer::token > () }; }
#line 1035 "parser.tab.cc"
    break;

  case 16: // value: OPERATOR_N
#line 172 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXPN, yystack_[0].value.as < tokenizer::token > () }; }
#line 1041 "parser.tab.cc"
    break;

  case 17: // value: OPERATOR_BN_0
#line 173 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXPN, yystack_[0].value.as < tokenizer::token > () }; }
#line 1047 "parser.tab.cc"
    break;

  case 18: // value: OPERATOR_BN_1
#line 174 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXPN, yystack_[0].value.as < tokenizer::token > () }; }
#line 1053 "parser.tab.cc"
    break;

  case 19: // value: OPERATOR_BN_2
#line 175 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXPN, yystack_[0].value.as < tokenizer::token > () }; }
#line 1059 "parser.tab.cc"
    break;

  case 20: // value: OPERATOR_BN_3
#line 176 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXPN, yystack_[0].value.as < tokenizer::token > () }; }
#line 1065 "parser.tab.cc"
    break;

  case 21: // value: OPERATOR_BN_4
#line 177 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXPN, yystack_[0].value.as < tokenizer::token > () }; }
#line 1071 "parser.tab.cc"
    break;

  case 22: // value: OPERATOR_BN_5
#line 178 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXPN, yystack_[0].value.as < tokenizer::token > () }; }
#line 1077 "parser.tab.cc"
    break;

  case 23: // value: OPERATOR_BN_6
#line 179 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXPN, yystack_[0].value.as < tokenizer::token > () }; }
#line 1083 "parser.tab.cc"
    break;

  case 24: // value: OPERATOR_BN_7
#line 180 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXPN, yystack_[0].value.as < tokenizer::token > () }; }
#line 1089 "parser.tab.cc"
    break;

  case 25: // value: OPERATOR_BN_8
#line 181 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXPN, yystack_[0].value.as < tokenizer::token > () }; }
#line 1095 "parser.tab.cc"
    break;

  case 26: // value: OPERATOR_BN_9
#line 182 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXPN, yystack_[0].value.as < tokenizer::token > () }; }
#line 1101 "parser.tab.cc"
    break;

  case 27: // value: OPERATOR_BUN_0
#line 183 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXPN, yystack_[0].value.as < tokenizer::token > () }; }
#line 1107 "parser.tab.cc"
    break;

  case 28: // value: OPERATOR_BUN_1
#line 184 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXPN, yystack_[0].value.as < tokenizer::token > () }; }
#line 1113 "parser.tab.cc"
    break;

  case 29: // value: OPERATOR_BUN_2
#line 185 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXPN, yystack_[0].value.as < tokenizer::token > () }; }
#line 1119 "parser.tab.cc"
    break;

  case 30: // value: OPERATOR_BUN_3
#line 186 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXPN, yystack_[0].value.as < tokenizer::token > () }; }
#line 1125 "parser.tab.cc"
    break;

  case 31: // value: OPERATOR_BUN_4
#line 187 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXPN, yystack_[0].value.as < tokenizer::token > () }; }
#line 1131 "parser.tab.cc"
    break;

  case 32: // value: OPERATOR_BUN_5
#line 188 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXPN, yystack_[0].value.as < tokenizer::token > () }; }
#line 1137 "parser.tab.cc"
    break;

  case 33: // value: OPERATOR_BUN_6
#line 189 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXPN, yystack_[0].value.as < tokenizer::token > () }; }
#line 1143 "parser.tab.cc"
    break;

  case 34: // value: OPERATOR_BUN_7
#line 190 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXPN, yystack_[0].value.as < tokenizer::token > () }; }
#line 1149 "parser.tab.cc"
    break;

  case 35: // value: OPERATOR_BUN_8
#line 191 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXPN, yystack_[0].value.as < tokenizer::token > () }; }
#line 1155 "parser.tab.cc"
    break;

  case 36: // value: OPERATOR_BUN_9
#line 192 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXPN, yystack_[0].value.as < tokenizer::token > () }; }
#line 1161 "parser.tab.cc"
    break;

  case 37: // value: IDENT
#line 193 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::IDENT, yystack_[0].value.as < tokenizer::token > () }; }
#line 1167 "parser.tab.cc"
    break;

  case 38: // value: NUMBER
#line 194 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::NUMBER, yystack_[0].value.as < tokenizer::token > () }; }
#line 1173 "parser.tab.cc"
    break;

  case 39: // value: HEXNUMBER
#line 195 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::HEXNUMBER, yystack_[0].value.as < tokenizer::token > () }; }
#line 1179 "parser.tab.cc"
    break;

  case 40: // value: "true"
#line 196 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::BOOLEAN_TRUE, yystack_[0].value.as < tokenizer::token > () }; }
#line 1185 "parser.tab.cc"
    break;

  case 41: // value: "false"
#line 197 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::BOOLEAN_FALSE, yystack_[0].value.as < tokenizer::token > () }; }
#line 1191 "parser.tab.cc"
    break;

  case 42: // value: code
#line 198 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > (); }
#line 1197 "parser.tab.cc"
    break;

  case 43: // value: array
#line 199 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > (); }
#line 1203 "parser.tab.cc"
    break;

  case 44: // exp_list: expression
#line 201 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXPRESSION_LIST }; yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > ()); }
#line 1209 "parser.tab.cc"
    break;

  case 45: // exp_list: exp_list "," expression
#line 202 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = yystack_[2].value.as < ::sqf::parser::sqf::bison::astnode > (); yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > ()); }
#line 1215 "parser.tab.cc"
    break;

  case 46: // code: "{" statements "}"
#line 204 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{  astkind::CODE, yystack_[2].value.as < tokenizer::token > () }; yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[1].value.as < ::sqf::parser::sqf::bison::astnode > ()); }
#line 1221 "parser.tab.cc"
    break;

  case 47: // code: "{" separators statements "}"
#line 205 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{  astkind::CODE, yystack_[3].value.as < tokenizer::token > () }; yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[1].value.as < ::sqf::parser::sqf::bison::astnode > ()); }
#line 1227 "parser.tab.cc"
    break;

  case 48: // code: "{" separators "}"
#line 206 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{  astkind::CODE, yystack_[2].value.as < tokenizer::token > () }; }
#line 1233 "parser.tab.cc"
    break;

  case 49: // code: "{" "}"
#line 207 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{  astkind::CODE, yystack_[1].value.as < tokenizer::token > () }; }
#line 1239 "parser.tab.cc"
    break;

  case 50: // array: "[" exp_list "]"
#line 209 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::ARRAY, yystack_[2].value.as < tokenizer::token > () }; yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append_children(yystack_[1].value.as < ::sqf::parser::sqf::bison::astnode > ()); }
#line 1245 "parser.tab.cc"
    break;

  case 51: // array: "[" "]"
#line 210 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::ARRAY, yystack_[1].value.as < tokenizer::token > () }; }
#line 1251 "parser.tab.cc"
    break;

  case 52: // assignment: "private" IDENT "=" expression
#line 212 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::ASSIGNMENT_LOCAL, yystack_[2].value.as < tokenizer::token > () }; yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > ()); }
#line 1257 "parser.tab.cc"
    break;

  case 53: // assignment: value "=" expression
#line 213 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::ASSIGNMENT, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[2].value.as < ::sqf::parser::sqf::bison::astnode > ()); yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > ()); }
#line 1263 "parser.tab.cc"
    break;

  case 54: // expression: exp0
#line 215 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > (); }
#line 1269 "parser.tab.cc"
    break;

  case 55: // exp0: exp1
#line 217 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > (); }
#line 1275 "parser.tab.cc"
    break;

  case 56: // exp0: exp0 OPERATOR_B_0 exp1
#line 218 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXP0, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[2].value.as < ::sqf::parser::sqf::bison::astnode > ()); yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > ()); }
#line 1281 "parser.tab.cc"
    break;

  case 57: // exp0: exp0 OPERATOR_BUN_0 exp1
#line 219 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXP0, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[2].value.as < ::sqf::parser::sqf::bison::astnode > ()); yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > ()); }
#line 1287 "parser.tab.cc"
    break;

  case 58: // exp0: exp0 OPERATOR_BU_0 exp1
#line 220 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXP0, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[2].value.as < ::sqf::parser::sqf::bison::astnode > ()); yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > ()); }
#line 1293 "parser.tab.cc"
    break;

  case 59: // exp0: exp0 OPERATOR_BN_0 exp1
#line 221 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXP0, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[2].value.as < ::sqf::parser::sqf::bison::astnode > ()); yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > ()); }
#line 1299 "parser.tab.cc"
    break;

  case 60: // exp1: exp2
#line 223 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > (); }
#line 1305 "parser.tab.cc"
    break;

  case 61: // exp1: exp1 OPERATOR_B_1 exp2
#line 224 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXP1, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[2].value.as < ::sqf::parser::sqf::bison::astnode > ()); yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > ()); }
#line 1311 "parser.tab.cc"
    break;

  case 62: // exp1: exp1 OPERATOR_BU_1 exp2
#line 225 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXP1, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[2].value.as < ::sqf::parser::sqf::bison::astnode > ()); yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > ()); }
#line 1317 "parser.tab.cc"
    break;

  case 63: // exp1: exp1 OPERATOR_BN_1 exp2
#line 226 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXP1, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[2].value.as < ::sqf::parser::sqf::bison::astnode > ()); yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > ()); }
#line 1323 "parser.tab.cc"
    break;

  case 64: // exp1: exp1 OPERATOR_BUN_1 exp2
#line 227 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXP1, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[2].value.as < ::sqf::parser::sqf::bison::astnode > ()); yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > ()); }
#line 1329 "parser.tab.cc"
    break;

  case 65: // exp2: exp3
#line 229 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > (); }
#line 1335 "parser.tab.cc"
    break;

  case 66: // exp2: exp2 OPERATOR_B_2 exp3
#line 230 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXP2, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[2].value.as < ::sqf::parser::sqf::bison::astnode > ()); yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > ()); }
#line 1341 "parser.tab.cc"
    break;

  case 67: // exp2: exp2 OPERATOR_BU_2 exp3
#line 231 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXP2, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[2].value.as < ::sqf::parser::sqf::bison::astnode > ()); yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > ()); }
#line 1347 "parser.tab.cc"
    break;

  case 68: // exp2: exp2 OPERATOR_BN_2 exp3
#line 232 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXP2, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[2].value.as < ::sqf::parser::sqf::bison::astnode > ()); yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > ()); }
#line 1353 "parser.tab.cc"
    break;

  case 69: // exp2: exp2 OPERATOR_BUN_2 exp3
#line 233 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXP2, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[2].value.as < ::sqf::parser::sqf::bison::astnode > ()); yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > ()); }
#line 1359 "parser.tab.cc"
    break;

  case 70: // exp3: exp4
#line 235 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > (); }
#line 1365 "parser.tab.cc"
    break;

  case 71: // exp3: exp3 OPERATOR_B_3 exp4
#line 236 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXP3, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[2].value.as < ::sqf::parser::sqf::bison::astnode > ()); yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > ()); }
#line 1371 "parser.tab.cc"
    break;

  case 72: // exp3: exp3 OPERATOR_BU_3 exp4
#line 237 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXP3, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[2].value.as < ::sqf::parser::sqf::bison::astnode > ()); yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > ()); }
#line 1377 "parser.tab.cc"
    break;

  case 73: // exp3: exp3 OPERATOR_BN_3 exp4
#line 238 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXP3, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[2].value.as < ::sqf::parser::sqf::bison::astnode > ()); yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > ()); }
#line 1383 "parser.tab.cc"
    break;

  case 74: // exp3: exp3 OPERATOR_BUN_3 exp4
#line 239 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXP3, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[2].value.as < ::sqf::parser::sqf::bison::astnode > ()); yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > ()); }
#line 1389 "parser.tab.cc"
    break;

  case 75: // exp4: exp5
#line 241 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > (); }
#line 1395 "parser.tab.cc"
    break;

  case 76: // exp4: exp4 OPERATOR_B_4 exp5
#line 242 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXP4, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[2].value.as < ::sqf::parser::sqf::bison::astnode > ()); yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > ()); }
#line 1401 "parser.tab.cc"
    break;

  case 77: // exp4: exp4 OPERATOR_BU_4 exp5
#line 243 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXP4, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[2].value.as < ::sqf::parser::sqf::bison::astnode > ()); yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > ()); }
#line 1407 "parser.tab.cc"
    break;

  case 78: // exp4: exp4 OPERATOR_BN_4 exp5
#line 244 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXP4, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[2].value.as < ::sqf::parser::sqf::bison::astnode > ()); yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > ()); }
#line 1413 "parser.tab.cc"
    break;

  case 79: // exp4: exp4 OPERATOR_BUN_4 exp5
#line 245 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXP4, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[2].value.as < ::sqf::parser::sqf::bison::astnode > ()); yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > ()); }
#line 1419 "parser.tab.cc"
    break;

  case 80: // exp5: exp6
#line 247 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > (); }
#line 1425 "parser.tab.cc"
    break;

  case 81: // exp5: exp5 OPERATOR_B_5 exp6
#line 248 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXP5, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[2].value.as < ::sqf::parser::sqf::bison::astnode > ()); yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > ()); }
#line 1431 "parser.tab.cc"
    break;

  case 82: // exp5: exp5 OPERATOR_BU_5 exp6
#line 249 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXP5, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[2].value.as < ::sqf::parser::sqf::bison::astnode > ()); yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > ()); }
#line 1437 "parser.tab.cc"
    break;

  case 83: // exp5: exp5 OPERATOR_BN_5 exp6
#line 250 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXP5, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[2].value.as < ::sqf::parser::sqf::bison::astnode > ()); yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > ()); }
#line 1443 "parser.tab.cc"
    break;

  case 84: // exp5: exp5 OPERATOR_BUN_5 exp6
#line 251 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXP5, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[2].value.as < ::sqf::parser::sqf::bison::astnode > ()); yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > ()); }
#line 1449 "parser.tab.cc"
    break;

  case 85: // exp6: exp7
#line 253 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > (); }
#line 1455 "parser.tab.cc"
    break;

  case 86: // exp6: exp6 OPERATOR_B_6 exp7
#line 254 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXP6, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[2].value.as < ::sqf::parser::sqf::bison::astnode > ()); yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > ()); }
#line 1461 "parser.tab.cc"
    break;

  case 87: // exp6: exp6 OPERATOR_BU_6 exp7
#line 255 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXP6, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[2].value.as < ::sqf::parser::sqf::bison::astnode > ()); yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > ()); }
#line 1467 "parser.tab.cc"
    break;

  case 88: // exp6: exp6 OPERATOR_BN_6 exp7
#line 256 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXP6, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[2].value.as < ::sqf::parser::sqf::bison::astnode > ()); yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > ()); }
#line 1473 "parser.tab.cc"
    break;

  case 89: // exp6: exp6 OPERATOR_BUN_6 exp7
#line 257 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXP6, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[2].value.as < ::sqf::parser::sqf::bison::astnode > ()); yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > ()); }
#line 1479 "parser.tab.cc"
    break;

  case 90: // exp7: exp8
#line 259 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > (); }
#line 1485 "parser.tab.cc"
    break;

  case 91: // exp7: exp7 OPERATOR_B_7 exp8
#line 260 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXP7, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[2].value.as < ::sqf::parser::sqf::bison::astnode > ()); yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > ()); }
#line 1491 "parser.tab.cc"
    break;

  case 92: // exp7: exp7 OPERATOR_BU_7 exp8
#line 261 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXP7, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[2].value.as < ::sqf::parser::sqf::bison::astnode > ()); yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > ()); }
#line 1497 "parser.tab.cc"
    break;

  case 93: // exp7: exp7 OPERATOR_BN_7 exp8
#line 262 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXP7, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[2].value.as < ::sqf::parser::sqf::bison::astnode > ()); yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > ()); }
#line 1503 "parser.tab.cc"
    break;

  case 94: // exp7: exp7 OPERATOR_BUN_7 exp8
#line 263 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXP7, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[2].value.as < ::sqf::parser::sqf::bison::astnode > ()); yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > ()); }
#line 1509 "parser.tab.cc"
    break;

  case 95: // exp8: exp9
#line 265 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > (); }
#line 1515 "parser.tab.cc"
    break;

  case 96: // exp8: exp8 OPERATOR_B_8 exp9
#line 266 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXP8, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[2].value.as < ::sqf::parser::sqf::bison::astnode > ()); yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > ()); }
#line 1521 "parser.tab.cc"
    break;

  case 97: // exp8: exp8 OPERATOR_BU_8 exp9
#line 267 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXP8, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[2].value.as < ::sqf::parser::sqf::bison::astnode > ()); yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > ()); }
#line 1527 "parser.tab.cc"
    break;

  case 98: // exp8: exp8 OPERATOR_BN_8 exp9
#line 268 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXP8, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[2].value.as < ::sqf::parser::sqf::bison::astnode > ()); yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > ()); }
#line 1533 "parser.tab.cc"
    break;

  case 99: // exp8: exp8 OPERATOR_BUN_8 exp9
#line 269 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXP8, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[2].value.as < ::sqf::parser::sqf::bison::astnode > ()); yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > ()); }
#line 1539 "parser.tab.cc"
    break;

  case 100: // exp9: expu
#line 271 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > (); }
#line 1545 "parser.tab.cc"
    break;

  case 101: // exp9: exp9 OPERATOR_B_9 expu
#line 272 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXP9, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[2].value.as < ::sqf::parser::sqf::bison::astnode > ()); yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > ()); }
#line 1551 "parser.tab.cc"
    break;

  case 102: // exp9: exp9 OPERATOR_BU_9 expu
#line 273 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXP9, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[2].value.as < ::sqf::parser::sqf::bison::astnode > ()); yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > ()); }
#line 1557 "parser.tab.cc"
    break;

  case 103: // exp9: exp9 OPERATOR_BN_9 expu
#line 274 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXP9, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[2].value.as < ::sqf::parser::sqf::bison::astnode > ()); yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > ()); }
#line 1563 "parser.tab.cc"
    break;

  case 104: // exp9: exp9 OPERATOR_BUN_9 expu
#line 275 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXP9, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[2].value.as < ::sqf::parser::sqf::bison::astnode > ()); yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > ()); }
#line 1569 "parser.tab.cc"
    break;

  case 105: // expu: "private" expu
#line 277 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXPU, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > ()); }
#line 1575 "parser.tab.cc"
    break;

  case 106: // expu: OPERATOR_U expu
#line 278 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXPU, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > ()); }
#line 1581 "parser.tab.cc"
    break;

  case 107: // expu: OPERATOR_UN expu
#line 279 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXPU, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > ()); }
#line 1587 "parser.tab.cc"
    break;

  case 108: // expu: OPERATOR_BU_0 expu
#line 280 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXPU, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > ()); }
#line 1593 "parser.tab.cc"
    break;

  case 109: // expu: OPERATOR_BU_1 expu
#line 281 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXPU, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > ()); }
#line 1599 "parser.tab.cc"
    break;

  case 110: // expu: OPERATOR_BU_2 expu
#line 282 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXPU, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > ()); }
#line 1605 "parser.tab.cc"
    break;

  case 111: // expu: OPERATOR_BU_3 expu
#line 283 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXPU, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > ()); }
#line 1611 "parser.tab.cc"
    break;

  case 112: // expu: OPERATOR_BU_4 expu
#line 284 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXPU, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > ()); }
#line 1617 "parser.tab.cc"
    break;

  case 113: // expu: OPERATOR_BU_5 expu
#line 285 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXPU, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > ()); }
#line 1623 "parser.tab.cc"
    break;

  case 114: // expu: OPERATOR_BU_6 expu
#line 286 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXPU, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > ()); }
#line 1629 "parser.tab.cc"
    break;

  case 115: // expu: OPERATOR_BU_7 expu
#line 287 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXPU, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > ()); }
#line 1635 "parser.tab.cc"
    break;

  case 116: // expu: OPERATOR_BU_8 expu
#line 288 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXPU, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > ()); }
#line 1641 "parser.tab.cc"
    break;

  case 117: // expu: OPERATOR_BU_9 expu
#line 289 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXPU, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > ()); }
#line 1647 "parser.tab.cc"
    break;

  case 118: // expu: OPERATOR_BUN_0 expu
#line 290 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXPU, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > ()); }
#line 1653 "parser.tab.cc"
    break;

  case 119: // expu: OPERATOR_BUN_1 expu
#line 291 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXPU, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > ()); }
#line 1659 "parser.tab.cc"
    break;

  case 120: // expu: OPERATOR_BUN_2 expu
#line 292 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXPU, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > ()); }
#line 1665 "parser.tab.cc"
    break;

  case 121: // expu: OPERATOR_BUN_3 expu
#line 293 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXPU, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > ()); }
#line 1671 "parser.tab.cc"
    break;

  case 122: // expu: OPERATOR_BUN_4 expu
#line 294 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXPU, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > ()); }
#line 1677 "parser.tab.cc"
    break;

  case 123: // expu: OPERATOR_BUN_5 expu
#line 295 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXPU, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > ()); }
#line 1683 "parser.tab.cc"
    break;

  case 124: // expu: OPERATOR_BUN_6 expu
#line 296 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXPU, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > ()); }
#line 1689 "parser.tab.cc"
    break;

  case 125: // expu: OPERATOR_BUN_7 expu
#line 297 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXPU, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > ()); }
#line 1695 "parser.tab.cc"
    break;

  case 126: // expu: OPERATOR_BUN_8 expu
#line 298 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXPU, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > ()); }
#line 1701 "parser.tab.cc"
    break;

  case 127: // expu: OPERATOR_BUN_9 expu
#line 299 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXPU, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > ()); }
#line 1707 "parser.tab.cc"
    break;

  case 128: // expu: "(" expression ")"
#line 300 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = ::sqf::parser::sqf::bison::astnode{ astkind::EXP_GROUP, yystack_[2].value.as < tokenizer::token > () }; yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(yystack_[1].value.as < ::sqf::parser::sqf::bison::astnode > ());  yylhs.value.as < ::sqf::parser::sqf::bison::astnode > ().append(::sqf::parser::sqf::bison::astnode{ astkind::__TOKEN, yystack_[0].value.as < tokenizer::token > () }); }
#line 1713 "parser.tab.cc"
    break;

  case 129: // expu: value
#line 301 "parser.y"
                                            { yylhs.value.as < ::sqf::parser::sqf::bison::astnode > () = yystack_[0].value.as < ::sqf::parser::sqf::bison::astnode > (); }
#line 1719 "parser.tab.cc"
    break;


#line 1723 "parser.tab.cc"

            default:
              break;
            }
        }
#if YY_EXCEPTIONS
      catch (const syntax_error& yyexc)
        {
          YYCDEBUG << "Caught exception: " << yyexc.what() << '\n';
          error (yyexc);
          YYERROR;
        }
#endif // YY_EXCEPTIONS
      YY_SYMBOL_PRINT ("-> $$ =", yylhs);
      yypop_ (yylen);
      yylen = 0;

      // Shift the result of the reduction.
      yypush_ (YY_NULLPTR, YY_MOVE (yylhs));
    }
    goto yynewstate;


  /*--------------------------------------.
  | yyerrlab -- here on detecting error.  |
  `--------------------------------------*/
  yyerrlab:
    // If not already recovering from an error, report this error.
    if (!yyerrstatus_)
      {
        ++yynerrs_;
        context yyctx (*this, yyla);
        std::string msg = yysyntax_error_ (yyctx);
        error (yyla.location, YY_MOVE (msg));
      }


    yyerror_range[1].location = yyla.location;
    if (yyerrstatus_ == 3)
      {
        /* If just tried and failed to reuse lookahead token after an
           error, discard it.  */

        // Return failure if at end of input.
        if (yyla.kind () == symbol_kind::S_YYEOF)
          YYABORT;
        else if (!yyla.empty ())
          {
            yy_destroy_ ("Error: discarding", yyla);
            yyla.clear ();
          }
      }

    // Else will try to reuse lookahead token after shifting the error token.
    goto yyerrlab1;


  /*---------------------------------------------------.
  | yyerrorlab -- error raised explicitly by YYERROR.  |
  `---------------------------------------------------*/
  yyerrorlab:
    /* Pacify compilers when the user code never invokes YYERROR and
       the label yyerrorlab therefore never appears in user code.  */
    if (false)
      YYERROR;

    /* Do not reclaim the symbols of the rule whose action triggered
       this YYERROR.  */
    yypop_ (yylen);
    yylen = 0;
    YY_STACK_PRINT ();
    goto yyerrlab1;


  /*-------------------------------------------------------------.
  | yyerrlab1 -- common code for both syntax error and YYERROR.  |
  `-------------------------------------------------------------*/
  yyerrlab1:
    yyerrstatus_ = 3;   // Each real token shifted decrements this.
    // Pop stack until we find a state that shifts the error token.
    for (;;)
      {
        yyn = yypact_[+yystack_[0].state];
        if (!yy_pact_value_is_default_ (yyn))
          {
            yyn += symbol_kind::S_YYerror;
            if (0 <= yyn && yyn <= yylast_
                && yycheck_[yyn] == symbol_kind::S_YYerror)
              {
                yyn = yytable_[yyn];
                if (0 < yyn)
                  break;
              }
          }

        // Pop the current state because it cannot handle the error token.
        if (yystack_.size () == 1)
          YYABORT;

        yyerror_range[1].location = yystack_[0].location;
        yy_destroy_ ("Error: popping", yystack_[0]);
        yypop_ ();
        YY_STACK_PRINT ();
      }
    {
      stack_symbol_type error_token;

      yyerror_range[2].location = yyla.location;
      YYLLOC_DEFAULT (error_token.location, yyerror_range, 2);

      // Shift the error token.
      error_token.state = state_type (yyn);
      yypush_ ("Shifting", YY_MOVE (error_token));
    }
    goto yynewstate;


  /*-------------------------------------.
  | yyacceptlab -- YYACCEPT comes here.  |
  `-------------------------------------*/
  yyacceptlab:
    yyresult = 0;
    goto yyreturn;


  /*-----------------------------------.
  | yyabortlab -- YYABORT comes here.  |
  `-----------------------------------*/
  yyabortlab:
    yyresult = 1;
    goto yyreturn;


  /*-----------------------------------------------------.
  | yyreturn -- parsing is finished, return the result.  |
  `-----------------------------------------------------*/
  yyreturn:
    if (!yyla.empty ())
      yy_destroy_ ("Cleanup: discarding lookahead", yyla);

    /* Do not reclaim the symbols of the rule whose action triggered
       this YYABORT or YYACCEPT.  */
    yypop_ (yylen);
    YY_STACK_PRINT ();
    while (1 < yystack_.size ())
      {
        yy_destroy_ ("Cleanup: popping", yystack_[0]);
        yypop_ ();
      }

    return yyresult;
  }
#if YY_EXCEPTIONS
    catch (...)
      {
        YYCDEBUG << "Exception caught: cleaning lookahead and stack\n";
        // Do not try to display the values of the reclaimed symbols,
        // as their printers might throw an exception.
        if (!yyla.empty ())
          yy_destroy_ (YY_NULLPTR, yyla);

        while (1 < yystack_.size ())
          {
            yy_destroy_ (YY_NULLPTR, yystack_[0]);
            yypop_ ();
          }
        throw;
      }
#endif // YY_EXCEPTIONS
  }

  void
  parser::error (const syntax_error& yyexc)
  {
    error (yyexc.location, yyexc.what ());
  }

  /* Return YYSTR after stripping away unnecessary quotes and
     backslashes, so that it's suitable for yyerror.  The heuristic is
     that double-quoting is unnecessary unless the string contains an
     apostrophe, a comma, or backslash (other than backslash-backslash).
     YYSTR is taken from yytname.  */
  std::string
  parser::yytnamerr_ (const char *yystr)
  {
    if (*yystr == '"')
      {
        std::string yyr;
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
              yyr += *yyp;
              break;

            case '"':
              return yyr;
            }
      do_not_strip_quotes: ;
      }

    return yystr;
  }

  std::string
  parser::symbol_name (symbol_kind_type yysymbol)
  {
    return yytnamerr_ (yytname_[yysymbol]);
  }



  // parser::context.
  parser::context::context (const parser& yyparser, const symbol_type& yyla)
    : yyparser_ (yyparser)
    , yyla_ (yyla)
  {}

  int
  parser::context::expected_tokens (symbol_kind_type yyarg[], int yyargn) const
  {
    // Actual number of expected tokens
    int yycount = 0;

    const int yyn = yypact_[+yyparser_.yystack_[0].state];
    if (!yy_pact_value_is_default_ (yyn))
      {
        /* Start YYX at -YYN if negative to avoid negative indexes in
           YYCHECK.  In other words, skip the first -YYN actions for
           this state because they are default actions.  */
        const int yyxbegin = yyn < 0 ? -yyn : 0;
        // Stay within bounds of both yycheck and yytname.
        const int yychecklim = yylast_ - yyn + 1;
        const int yyxend = yychecklim < YYNTOKENS ? yychecklim : YYNTOKENS;
        for (int yyx = yyxbegin; yyx < yyxend; ++yyx)
          if (yycheck_[yyx + yyn] == yyx && yyx != symbol_kind::S_YYerror
              && !yy_table_value_is_error_ (yytable_[yyx + yyn]))
            {
              if (!yyarg)
                ++yycount;
              else if (yycount == yyargn)
                return 0;
              else
                yyarg[yycount++] = YY_CAST (symbol_kind_type, yyx);
            }
      }

    if (yyarg && yycount == 0 && 0 < yyargn)
      yyarg[0] = symbol_kind::S_YYEMPTY;
    return yycount;
  }






  int
  parser::yy_syntax_error_arguments_ (const context& yyctx,
                                                 symbol_kind_type yyarg[], int yyargn) const
  {
    /* There are many possibilities here to consider:
       - If this state is a consistent state with a default action, then
         the only way this function was invoked is if the default action
         is an error action.  In that case, don't check for expected
         tokens because there are none.
       - The only way there can be no lookahead present (in yyla) is
         if this state is a consistent state with a default action.
         Thus, detecting the absence of a lookahead is sufficient to
         determine that there is no unexpected or expected token to
         report.  In that case, just report a simple "syntax error".
       - Don't assume there isn't a lookahead just because this state is
         a consistent state with a default action.  There might have
         been a previous inconsistent state, consistent state with a
         non-default action, or user semantic action that manipulated
         yyla.  (However, yyla is currently not documented for users.)
       - Of course, the expected token list depends on states to have
         correct lookahead information, and it depends on the parser not
         to perform extra reductions after fetching a lookahead from the
         scanner and before detecting a syntax error.  Thus, state merging
         (from LALR or IELR) and default reductions corrupt the expected
         token list.  However, the list is correct for canonical LR with
         one exception: it will still contain any token that will not be
         accepted due to an error action in a later state.
    */

    if (!yyctx.lookahead ().empty ())
      {
        if (yyarg)
          yyarg[0] = yyctx.token ();
        int yyn = yyctx.expected_tokens (yyarg ? yyarg + 1 : yyarg, yyargn - 1);
        return yyn + 1;
      }
    return 0;
  }

  // Generate an error message.
  std::string
  parser::yysyntax_error_ (const context& yyctx) const
  {
    // Its maximum.
    enum { YYARGS_MAX = 5 };
    // Arguments of yyformat.
    symbol_kind_type yyarg[YYARGS_MAX];
    int yycount = yy_syntax_error_arguments_ (yyctx, yyarg, YYARGS_MAX);

    char const* yyformat = YY_NULLPTR;
    switch (yycount)
      {
#define YYCASE_(N, S)                         \
        case N:                               \
          yyformat = S;                       \
        break
      default: // Avoid compiler warnings.
        YYCASE_ (0, YY_("syntax error"));
        YYCASE_ (1, YY_("syntax error, unexpected %s"));
        YYCASE_ (2, YY_("syntax error, unexpected %s, expecting %s"));
        YYCASE_ (3, YY_("syntax error, unexpected %s, expecting %s or %s"));
        YYCASE_ (4, YY_("syntax error, unexpected %s, expecting %s or %s or %s"));
        YYCASE_ (5, YY_("syntax error, unexpected %s, expecting %s or %s or %s or %s"));
#undef YYCASE_
      }

    std::string yyres;
    // Argument number.
    std::ptrdiff_t yyi = 0;
    for (char const* yyp = yyformat; *yyp; ++yyp)
      if (yyp[0] == '%' && yyp[1] == 's' && yyi < yycount)
        {
          yyres += symbol_name (yyarg[yyi++]);
          ++yyp;
        }
      else
        yyres += *yyp;
    return yyres;
  }


  const signed char parser::yypact_ninf_ = -80;

  const signed char parser::yytable_ninf_ = -1;

  const short
  parser::yypact_[] =
  {
     121,   -80,   -80,   -80,   416,   180,   475,   357,   -80,   -80,
     475,   475,   475,   475,   475,   475,   475,   475,   475,   475,
     -80,   -80,   -80,   -80,   -80,   -80,   -80,   -80,   -80,   -80,
     475,   475,   475,   475,   475,   475,   475,   475,   475,   475,
     475,   -80,   475,   -80,   -80,   -80,   -80,     6,    92,   -80,
     -80,   298,    -7,   -80,   -80,   -80,   -80,    24,    25,    30,
      40,    41,    42,    43,    54,    56,    57,   -80,   475,    13,
     -80,   -80,   -80,    11,   239,    37,   -80,     8,   -80,   -80,
     -80,   -80,   -80,   -80,   -80,   -80,   -80,   -80,   -80,   -80,
     -80,   -80,   -80,   -80,   -80,   -80,   -80,   -80,   -80,   -80,
     -80,   -80,   298,    92,   -80,   475,   475,   475,   475,   475,
     475,   475,   475,   475,   475,   475,   475,   475,   475,   475,
     475,   475,   475,   475,   475,   475,   475,   475,   475,   475,
     475,   475,   475,   475,   475,   475,   475,   475,   475,   475,
     475,   475,   475,   475,   475,   475,   475,   -80,   -80,    95,
     -80,   -80,   475,   -80,   -80,    25,    25,    25,    25,    30,
      30,    30,    30,    40,    40,    40,    40,    41,    41,    41,
      41,    42,    42,    42,    42,    43,    43,    43,    43,    54,
      54,    54,    54,    56,    56,    56,    56,    57,    57,    57,
      57,   -80,   -80,   -80,   -80,   -80,   -80,   -80
  };

  const unsigned char
  parser::yydefact_[] =
  {
       0,     2,    41,    40,     0,     0,     0,     0,    11,    12,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
      17,    18,    19,    20,    21,    22,    23,    24,    25,    26,
      27,    28,    29,    30,    31,    32,    33,    34,    35,    36,
       0,    16,     0,    37,    38,    39,    15,     0,     3,     6,
      13,     4,   129,    42,    43,     9,    10,    54,    55,    60,
      65,    70,    75,    80,    85,    90,    95,   100,     0,    37,
     129,   105,    49,     0,     0,     0,    51,     0,    44,   108,
     109,   110,   111,   112,   113,   114,   115,   116,   117,   118,
     119,   120,   121,   122,   123,   124,   125,   126,   127,   106,
     107,     1,     7,     5,    14,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,    46,    48,     0,
     128,    50,     0,     8,    53,    56,    58,    59,    57,    61,
      62,    63,    64,    66,    67,    68,    69,    71,    72,    73,
      74,    76,    77,    78,    79,    81,    82,    83,    84,    86,
      87,    88,    89,    91,    92,    93,    94,    96,    97,    98,
      99,   101,   102,   103,   104,    52,    47,    45
  };

  const short
  parser::yypgoto_[] =
  {
     -80,   -80,     0,   -79,   -47,    21,     2,   -80,   -80,   -80,
     -80,    -6,   -80,   -63,     3,    22,    77,    -5,    73,   124,
     125,   175,    -1
  };

  const signed char
  parser::yydefgoto_[] =
  {
       0,    47,    48,    49,    50,   102,    70,    77,    53,    54,
      55,    56,    57,    58,    59,    60,    61,    62,    63,    64,
      65,    66,    67
  };

  const unsigned char
  parser::yytable_[] =
  {
      75,    78,    52,    71,   104,    73,   101,    52,   105,    79,
      80,    81,    82,    83,    84,    85,    86,    87,    88,   147,
     151,    51,   152,   153,     8,     9,    74,   104,   146,    89,
      90,    91,    92,    93,    94,    95,    96,    97,    98,    99,
     106,   100,   110,   155,   156,   157,   158,   150,   114,     0,
     107,   103,   111,    52,     0,   104,     0,     0,   115,   118,
     108,   122,   112,   126,     0,   130,     0,    71,   116,   119,
     109,   123,   113,   127,   149,   131,    52,   134,   117,   120,
     138,   124,   142,   128,     0,   132,     0,   135,     0,   121,
     139,   125,   143,   129,     0,   133,     0,   136,     0,   154,
     140,     0,   144,   196,    52,     8,     9,   137,     8,     9,
     141,     0,   145,   159,   160,   161,   162,   171,   172,   173,
     174,     1,     0,     0,     0,     2,     3,     4,     5,     0,
       6,     0,     7,     0,     8,     9,   163,   164,   165,   166,
     195,   191,   192,   193,   194,     0,   197,    10,    11,    12,
      13,    14,    15,    16,    17,    18,    19,    20,    21,    22,
      23,    24,    25,    26,    27,    28,    29,    30,    31,    32,
      33,    34,    35,    36,    37,    38,    39,    40,    41,    42,
      43,    44,    45,    46,     2,     3,     4,     5,    72,     6,
       0,     7,     0,     8,     9,   167,   168,   169,   170,   175,
     176,   177,   178,     0,     0,     0,    10,    11,    12,    13,
      14,    15,    16,    17,    18,    19,    20,    21,    22,    23,
      24,    25,    26,    27,    28,    29,    30,    31,    32,    33,
      34,    35,    36,    37,    38,    39,    40,    41,    42,    43,
      44,    45,    46,     2,     3,     4,     5,   148,     6,     0,
       7,     0,     8,     9,   179,   180,   181,   182,     0,   183,
     184,   185,   186,     0,     0,    10,    11,    12,    13,    14,
      15,    16,    17,    18,    19,    20,    21,    22,    23,    24,
      25,    26,    27,    28,    29,    30,    31,    32,    33,    34,
      35,    36,    37,    38,    39,    40,    41,    42,    43,    44,
      45,    46,     2,     3,     4,     5,     0,     6,     0,     7,
       0,     8,     9,   187,   188,   189,   190,     0,     0,     0,
       0,     0,     0,     0,    10,    11,    12,    13,    14,    15,
      16,    17,    18,    19,    20,    21,    22,    23,    24,    25,
      26,    27,    28,    29,    30,    31,    32,    33,    34,    35,
      36,    37,    38,    39,    40,    41,    42,    43,    44,    45,
      46,     2,     3,    68,     5,     0,     6,     0,     7,    76,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,    10,    11,    12,    13,    14,    15,    16,
      17,    18,    19,    20,    21,    22,    23,    24,    25,    26,
      27,    28,    29,    30,    31,    32,    33,    34,    35,    36,
      37,    38,    39,    40,    41,    42,    43,    44,    45,    46,
       2,     3,    68,     5,     0,     6,     0,     7,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,    10,    11,    12,    13,    14,    15,    16,    17,
      18,    19,    20,    21,    22,    23,    24,    25,    26,    27,
      28,    29,    30,    31,    32,    33,    34,    35,    36,    37,
      38,    39,    40,    41,    42,    69,    44,    45,    46,     2,
       3,    68,     5,     0,     6,     0,     7,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,    10,    11,    12,    13,    14,    15,    16,    17,    18,
      19,    20,    21,    22,    23,    24,    25,    26,    27,    28,
      29,    30,    31,    32,    33,    34,    35,    36,    37,    38,
      39,    40,    41,    42,    43,    44,    45,    46
  };

  const short
  parser::yycheck_[] =
  {
       6,     7,     0,     4,    51,     5,     0,     5,    15,    10,
      11,    12,    13,    14,    15,    16,    17,    18,    19,     8,
      12,     0,    14,   102,    13,    14,     5,    74,    15,    30,
      31,    32,    33,    34,    35,    36,    37,    38,    39,    40,
      16,    42,    17,   106,   107,   108,   109,    10,    18,    -1,
      26,    51,    27,    51,    -1,   102,    -1,    -1,    28,    19,
      36,    20,    37,    21,    -1,    22,    -1,    68,    38,    29,
      46,    30,    47,    31,    74,    32,    74,    23,    48,    39,
      24,    40,    25,    41,    -1,    42,    -1,    33,    -1,    49,
      34,    50,    35,    51,    -1,    52,    -1,    43,    -1,   105,
      44,    -1,    45,     8,   102,    13,    14,    53,    13,    14,
      54,    -1,    55,   110,   111,   112,   113,   122,   123,   124,
     125,     0,    -1,    -1,    -1,     4,     5,     6,     7,    -1,
       9,    -1,    11,    -1,    13,    14,   114,   115,   116,   117,
     146,   142,   143,   144,   145,    -1,   152,    26,    27,    28,
      29,    30,    31,    32,    33,    34,    35,    36,    37,    38,
      39,    40,    41,    42,    43,    44,    45,    46,    47,    48,
      49,    50,    51,    52,    53,    54,    55,    56,    57,    58,
      59,    60,    61,    62,     4,     5,     6,     7,     8,     9,
      -1,    11,    -1,    13,    14,   118,   119,   120,   121,   126,
     127,   128,   129,    -1,    -1,    -1,    26,    27,    28,    29,
      30,    31,    32,    33,    34,    35,    36,    37,    38,    39,
      40,    41,    42,    43,    44,    45,    46,    47,    48,    49,
      50,    51,    52,    53,    54,    55,    56,    57,    58,    59,
      60,    61,    62,     4,     5,     6,     7,     8,     9,    -1,
      11,    -1,    13,    14,   130,   131,   132,   133,    -1,   134,
     135,   136,   137,    -1,    -1,    26,    27,    28,    29,    30,
      31,    32,    33,    34,    35,    36,    37,    38,    39,    40,
      41,    42,    43,    44,    45,    46,    47,    48,    49,    50,
      51,    52,    53,    54,    55,    56,    57,    58,    59,    60,
      61,    62,     4,     5,     6,     7,    -1,     9,    -1,    11,
      -1,    13,    14,   138,   139,   140,   141,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    26,    27,    28,    29,    30,    31,
      32,    33,    34,    35,    36,    37,    38,    39,    40,    41,
      42,    43,    44,    45,    46,    47,    48,    49,    50,    51,
      52,    53,    54,    55,    56,    57,    58,    59,    60,    61,
      62,     4,     5,     6,     7,    -1,     9,    -1,    11,    12,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    26,    27,    28,    29,    30,    31,    32,
      33,    34,    35,    36,    37,    38,    39,    40,    41,    42,
      43,    44,    45,    46,    47,    48,    49,    50,    51,    52,
      53,    54,    55,    56,    57,    58,    59,    60,    61,    62,
       4,     5,     6,     7,    -1,     9,    -1,    11,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    26,    27,    28,    29,    30,    31,    32,    33,
      34,    35,    36,    37,    38,    39,    40,    41,    42,    43,
      44,    45,    46,    47,    48,    49,    50,    51,    52,    53,
      54,    55,    56,    57,    58,    59,    60,    61,    62,     4,
       5,     6,     7,    -1,     9,    -1,    11,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    26,    27,    28,    29,    30,    31,    32,    33,    34,
      35,    36,    37,    38,    39,    40,    41,    42,    43,    44,
      45,    46,    47,    48,    49,    50,    51,    52,    53,    54,
      55,    56,    57,    58,    59,    60,    61,    62
  };

  const signed char
  parser::yystos_[] =
  {
       0,     0,     4,     5,     6,     7,     9,    11,    13,    14,
      26,    27,    28,    29,    30,    31,    32,    33,    34,    35,
      36,    37,    38,    39,    40,    41,    42,    43,    44,    45,
      46,    47,    48,    49,    50,    51,    52,    53,    54,    55,
      56,    57,    58,    59,    60,    61,    62,    64,    65,    66,
      67,    68,    69,    71,    72,    73,    74,    75,    76,    77,
      78,    79,    80,    81,    82,    83,    84,    85,     6,    59,
      69,    85,     8,    65,    68,    74,    12,    70,    74,    85,
      85,    85,    85,    85,    85,    85,    85,    85,    85,    85,
      85,    85,    85,    85,    85,    85,    85,    85,    85,    85,
      85,     0,    68,    65,    67,    15,    16,    26,    36,    46,
      17,    27,    37,    47,    18,    28,    38,    48,    19,    29,
      39,    49,    20,    30,    40,    50,    21,    31,    41,    51,
      22,    32,    42,    52,    23,    33,    43,    53,    24,    34,
      44,    54,    25,    35,    45,    55,    15,     8,     8,    65,
      10,    12,    14,    66,    74,    76,    76,    76,    76,    77,
      77,    77,    77,    78,    78,    78,    78,    79,    79,    79,
      79,    80,    80,    80,    80,    81,    81,    81,    81,    82,
      82,    82,    82,    83,    83,    83,    83,    84,    84,    84,
      84,    85,    85,    85,    85,    74,     8,    74
  };

  const signed char
  parser::yyr1_[] =
  {
       0,    63,    64,    64,    64,    64,    65,    65,    65,    66,
      66,    67,    67,    68,    68,    69,    69,    69,    69,    69,
      69,    69,    69,    69,    69,    69,    69,    69,    69,    69,
      69,    69,    69,    69,    69,    69,    69,    69,    69,    69,
      69,    69,    69,    69,    70,    70,    71,    71,    71,    71,
      72,    72,    73,    73,    74,    75,    75,    75,    75,    75,
      76,    76,    76,    76,    76,    77,    77,    77,    77,    77,
      78,    78,    78,    78,    78,    79,    79,    79,    79,    79,
      80,    80,    80,    80,    80,    81,    81,    81,    81,    81,
      82,    82,    82,    82,    82,    83,    83,    83,    83,    83,
      84,    84,    84,    84,    84,    85,    85,    85,    85,    85,
      85,    85,    85,    85,    85,    85,    85,    85,    85,    85,
      85,    85,    85,    85,    85,    85,    85,    85,    85,    85
  };

  const signed char
  parser::yyr2_[] =
  {
       0,     2,     1,     1,     1,     2,     1,     2,     3,     1,
       1,     1,     1,     1,     2,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     3,     3,     4,     3,     2,
       3,     2,     4,     3,     1,     1,     3,     3,     3,     3,
       1,     3,     3,     3,     3,     1,     3,     3,     3,     3,
       1,     3,     3,     3,     3,     1,     3,     3,     3,     3,
       1,     3,     3,     3,     3,     1,     3,     3,     3,     3,
       1,     3,     3,     3,     3,     1,     3,     3,     3,     3,
       1,     3,     3,     3,     3,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     3,     1
  };


#if YYDEBUG || 1
  // YYTNAME[SYMBOL-NUM] -- String name of the symbol SYMBOL-NUM.
  // First, the terminals, then, starting at \a YYNTOKENS, nonterminals.
  const char*
  const parser::yytname_[] =
  {
  "END_OF_FILE", "error", "\"invalid token\"", "INVALID", "\"false\"",
  "\"true\"", "\"private\"", "\"{\"", "\"}\"", "\"(\"", "\")\"", "\"[\"",
  "\"]\"", "\";\"", "\",\"", "\"=\"", "OPERATOR_B_0", "OPERATOR_B_1",
  "OPERATOR_B_2", "OPERATOR_B_3", "OPERATOR_B_4", "OPERATOR_B_5",
  "OPERATOR_B_6", "OPERATOR_B_7", "OPERATOR_B_8", "OPERATOR_B_9",
  "OPERATOR_BU_0", "OPERATOR_BU_1", "OPERATOR_BU_2", "OPERATOR_BU_3",
  "OPERATOR_BU_4", "OPERATOR_BU_5", "OPERATOR_BU_6", "OPERATOR_BU_7",
  "OPERATOR_BU_8", "OPERATOR_BU_9", "OPERATOR_BN_0", "OPERATOR_BN_1",
  "OPERATOR_BN_2", "OPERATOR_BN_3", "OPERATOR_BN_4", "OPERATOR_BN_5",
  "OPERATOR_BN_6", "OPERATOR_BN_7", "OPERATOR_BN_8", "OPERATOR_BN_9",
  "OPERATOR_BUN_0", "OPERATOR_BUN_1", "OPERATOR_BUN_2", "OPERATOR_BUN_3",
  "OPERATOR_BUN_4", "OPERATOR_BUN_5", "OPERATOR_BUN_6", "OPERATOR_BUN_7",
  "OPERATOR_BUN_8", "OPERATOR_BUN_9", "OPERATOR_U", "OPERATOR_N",
  "OPERATOR_UN", "IDENT", "NUMBER", "HEXNUMBER", "STRING", "$accept",
  "start", "statements", "statement", "separator", "separators", "value",
  "exp_list", "code", "array", "assignment", "expression", "exp0", "exp1",
  "exp2", "exp3", "exp4", "exp5", "exp6", "exp7", "exp8", "exp9", "expu", YY_NULLPTR
  };
#endif


#if YYDEBUG
  const short
  parser::yyrline_[] =
  {
       0,   152,   152,   153,   154,   155,   157,   158,   159,   161,
     162,   164,   165,   167,   168,   171,   172,   173,   174,   175,
     176,   177,   178,   179,   180,   181,   182,   183,   184,   185,
     186,   187,   188,   189,   190,   191,   192,   193,   194,   195,
     196,   197,   198,   199,   201,   202,   204,   205,   206,   207,
     209,   210,   212,   213,   215,   217,   218,   219,   220,   221,
     223,   224,   225,   226,   227,   229,   230,   231,   232,   233,
     235,   236,   237,   238,   239,   241,   242,   243,   244,   245,
     247,   248,   249,   250,   251,   253,   254,   255,   256,   257,
     259,   260,   261,   262,   263,   265,   266,   267,   268,   269,
     271,   272,   273,   274,   275,   277,   278,   279,   280,   281,
     282,   283,   284,   285,   286,   287,   288,   289,   290,   291,
     292,   293,   294,   295,   296,   297,   298,   299,   300,   301
  };

  void
  parser::yy_stack_print_ () const
  {
    *yycdebug_ << "Stack now";
    for (stack_type::const_iterator
           i = yystack_.begin (),
           i_end = yystack_.end ();
         i != i_end; ++i)
      *yycdebug_ << ' ' << int (i->state);
    *yycdebug_ << '\n';
  }

  void
  parser::yy_reduce_print_ (int yyrule) const
  {
    int yylno = yyrline_[yyrule];
    int yynrhs = yyr2_[yyrule];
    // Print the symbols being reduced, and their result.
    *yycdebug_ << "Reducing stack by rule " << yyrule - 1
               << " (line " << yylno << "):\n";
    // The symbols being reduced.
    for (int yyi = 0; yyi < yynrhs; yyi++)
      YY_SYMBOL_PRINT ("   $" << yyi + 1 << " =",
                       yystack_[(yynrhs) - (yyi + 1)]);
  }
#endif // YYDEBUG


#line 9 "parser.y"
} } } } //  ::sqf::parser::sqf::bison 
#line 2401 "parser.tab.cc"

#line 305 "parser.y"

#ifdef __GNUG__
    #pragma GCC diagnostic pop
#endif
#ifdef _MSC_VER
    #pragma warning(pop)
#endif

#include "sqf_parser.hpp"
namespace sqf::parser::sqf::bison
{
    void parser::error (const location_type& loc, const std::string& msg)
    {
        actual.__log(logmessage::sqf::ParseError({ *loc.begin.filename, static_cast<size_t>(loc.begin.line), static_cast<size_t>(loc.begin.column) }, msg));
    }
    inline parser::symbol_type yylex (::sqf::runtime::runtime& runtime, ::sqf::parser::sqf::tokenizer& tokenizer)
    {
         auto token = tokenizer.next();
         parser::location_type loc;
         loc.begin.line = static_cast<parser::location_type::counter_type>(token.line);
         loc.begin.column = static_cast<parser::location_type::counter_type>(token.column);
         loc.end.line = static_cast<parser::location_type::counter_type>(token.line);
         loc.end.column = static_cast<parser::location_type::counter_type>(token.column + token.contents.length());
         loc.begin.filename = loc.end.filename = token.path;

         switch (token.type)
         {
         case tokenizer::etoken::eof: return parser::make_END_OF_FILE(loc);
         case tokenizer::etoken::invalid: return parser::make_INVALID(loc);
         case tokenizer::etoken::m_line: return yylex(runtime, tokenizer);
         case tokenizer::etoken::i_comment_line: return yylex(runtime, tokenizer);
         case tokenizer::etoken::i_comment_block: return yylex(runtime, tokenizer);
         case tokenizer::etoken::i_whitespace: return yylex(runtime, tokenizer);
         
         case tokenizer::etoken::t_false: return parser::make_FALSE(token, loc);
         case tokenizer::etoken::t_private: return parser::make_PRIVATE(token, loc);
         case tokenizer::etoken::t_true: return parser::make_TRUE(token, loc);

         case tokenizer::etoken::s_curlyo: return parser::make_CURLYO(token, loc);
         case tokenizer::etoken::s_curlyc: return parser::make_CURLYC(token, loc);
         case tokenizer::etoken::s_roundo: return parser::make_ROUNDO(token, loc);
         case tokenizer::etoken::s_roundc: return parser::make_ROUNDC(token, loc);
         case tokenizer::etoken::s_edgeo: return parser::make_SQUAREO(token, loc);
         case tokenizer::etoken::s_edgec: return parser::make_SQUAREC(token, loc);
         case tokenizer::etoken::s_semicolon: return parser::make_SEMICOLON(token, loc);
         case tokenizer::etoken::s_comma: return parser::make_COMMA(token, loc);

         case tokenizer::etoken::t_operator:
         case tokenizer::etoken::t_ident:
         {
             auto key = std::string(token.contents.begin(), token.contents.end());
             short precedence = 0;
             bool binary = false;
             bool unary = false;
             bool nular = false;
             std::transform(key.begin(), key.end(), key.begin(), [](char c) -> char { return (char)std::tolower(c); });
             if (runtime.sqfop_exists_binary(key))
             {
                auto bres = runtime.sqfop_binary_by_name(key);
                precedence = bres.begin()->get().precedence();
                binary = true;
             }
             if (runtime.sqfop_exists_unary(key))
             {
                 unary = true;
             }
             if (runtime.sqfop_exists(::sqf::runtime::sqfop_nular::key{key}))
             {
                 nular = true;
             }
             if (binary && !unary && !nular)
             {
                 
                switch (precedence)
                {
                case 1:  return parser::make_OPERATOR_B_0(token, loc);
                case 2:  return parser::make_OPERATOR_B_1(token, loc);
                case 3:  return parser::make_OPERATOR_B_2(token, loc);
                case 4:  return parser::make_OPERATOR_B_3(token, loc);
                case 5:  return parser::make_OPERATOR_B_4(token, loc);
                case 6:  return parser::make_OPERATOR_B_5(token, loc);
                case 7:  return parser::make_OPERATOR_B_6(token, loc);
                case 8:  return parser::make_OPERATOR_B_7(token, loc);
                case 9:  return parser::make_OPERATOR_B_8(token, loc);
                case 10: return parser::make_OPERATOR_B_9(token, loc);
                }
             }
             else if (binary && !unary && nular)
             {
                switch (precedence)
                {
                case 1:  return parser::make_OPERATOR_BN_0(token, loc);
                case 2:  return parser::make_OPERATOR_BN_1(token, loc);
                case 3:  return parser::make_OPERATOR_BN_2(token, loc);
                case 4:  return parser::make_OPERATOR_BN_3(token, loc);
                case 5:  return parser::make_OPERATOR_BN_4(token, loc);
                case 6:  return parser::make_OPERATOR_BN_5(token, loc);
                case 7:  return parser::make_OPERATOR_BN_6(token, loc);
                case 8:  return parser::make_OPERATOR_BN_7(token, loc);
                case 9:  return parser::make_OPERATOR_BN_8(token, loc);
                case 10: return parser::make_OPERATOR_BN_9(token, loc);
                }
             }
             else if (binary && unary && !nular)
             {
                switch (precedence)
                {
                case 1:  return parser::make_OPERATOR_BU_0(token, loc);
                case 2:  return parser::make_OPERATOR_BU_1(token, loc);
                case 3:  return parser::make_OPERATOR_BU_2(token, loc);
                case 4:  return parser::make_OPERATOR_BU_3(token, loc);
                case 5:  return parser::make_OPERATOR_BU_4(token, loc);
                case 6:  return parser::make_OPERATOR_BU_5(token, loc);
                case 7:  return parser::make_OPERATOR_BU_6(token, loc);
                case 8:  return parser::make_OPERATOR_BU_7(token, loc);
                case 9:  return parser::make_OPERATOR_BU_8(token, loc);
                case 10: return parser::make_OPERATOR_BU_9(token, loc);
                }
             }
             else if (binary && unary && nular)
             {
                switch (precedence)
                {
                case 1:  return parser::make_OPERATOR_BUN_0(token, loc);
                case 2:  return parser::make_OPERATOR_BUN_1(token, loc);
                case 3:  return parser::make_OPERATOR_BUN_2(token, loc);
                case 4:  return parser::make_OPERATOR_BUN_3(token, loc);
                case 5:  return parser::make_OPERATOR_BUN_4(token, loc);
                case 6:  return parser::make_OPERATOR_BUN_5(token, loc);
                case 7:  return parser::make_OPERATOR_BUN_6(token, loc);
                case 8:  return parser::make_OPERATOR_BUN_7(token, loc);
                case 9:  return parser::make_OPERATOR_BUN_8(token, loc);
                case 10: return parser::make_OPERATOR_BUN_9(token, loc);
                }
             }
             else if (!binary && !unary && nular)
             {
                 return parser::make_OPERATOR_N(token, loc);
             }
             else if (!binary && unary && !nular)
             {
                 return parser::make_OPERATOR_U(token, loc);
             }
             else if (!binary && unary && nular)
             {
                 return parser::make_OPERATOR_UN(token, loc);
             }
             
             return token.type == tokenizer::etoken::t_ident ? parser::make_IDENT(token, loc) : parser::make_INVALID(loc);
         }

         case tokenizer::etoken::t_string_double: return parser::make_STRING(token, loc);
         case tokenizer::etoken::t_string_single: return parser::make_STRING(token, loc);
         case tokenizer::etoken::t_number: return parser::make_NUMBER(token, loc);
         case tokenizer::etoken::t_hexadecimal: return parser::make_HEXNUMBER(token, loc);
         case tokenizer::etoken::s_equal: return parser::make_EQUAL(token, loc);
         default:
             return parser::make_INVALID(loc);
         }
     }
}
