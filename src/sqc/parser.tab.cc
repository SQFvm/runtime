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
#line 9 "parser.y"

    #include "tokenizer.h"
    #include <string>
    #include <vector>

#line 45 "parser.tab.cc"




#include "parser.tab.hh"


// Unqualified %code blocks.
#line 154 "parser.y"

     namespace sqf::sqc::bison
     {
          // Return the next token.
          parser::symbol_type yylex (sqf::sqc::tokenizer&);
     }

#line 62 "parser.tab.cc"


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

#line 8 "parser.y"
namespace  sqf { namespace sqc { namespace bison  {
#line 155 "parser.tab.cc"

  /// Build a parser object.
  parser::parser (sqf::sqc::tokenizer &tokenizer_yyarg, sqf::sqc::bison::astnode& result_yyarg, sqf::sqc::parser& actual_yyarg, std::string fpath_yyarg)
#if YYDEBUG
    : yydebug_ (false),
      yycdebug_ (&std::cerr),
#else
    :
#endif
      tokenizer (tokenizer_yyarg),
      result (result_yyarg),
      actual (actual_yyarg),
      fpath (fpath_yyarg)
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
      case symbol_kind::S_filehead: // filehead
      case symbol_kind::S_statements: // statements
      case symbol_kind::S_statement: // statement
      case symbol_kind::S_assignment: // assignment
      case symbol_kind::S_vardecl: // vardecl
      case symbol_kind::S_funcdecl: // funcdecl
      case symbol_kind::S_function: // function
      case symbol_kind::S_funchead: // funchead
      case symbol_kind::S_arglist: // arglist
      case symbol_kind::S_argitem: // argitem
      case symbol_kind::S_if: // if
      case symbol_kind::S_for: // for
      case symbol_kind::S_while: // while
      case symbol_kind::S_trycatch: // trycatch
      case symbol_kind::S_switch: // switch
      case symbol_kind::S_caselist: // caselist
      case symbol_kind::S_case: // case
      case symbol_kind::S_exp01: // exp01
      case symbol_kind::S_exp02: // exp02
      case symbol_kind::S_exp03: // exp03
      case symbol_kind::S_exp04: // exp04
      case symbol_kind::S_exp05: // exp05
      case symbol_kind::S_exp06: // exp06
      case symbol_kind::S_exp07: // exp07
      case symbol_kind::S_exp08: // exp08
      case symbol_kind::S_exp09: // exp09
      case symbol_kind::S_arrget: // arrget
      case symbol_kind::S_call: // call
      case symbol_kind::S_objget: // objget
      case symbol_kind::S_expp: // expp
      case symbol_kind::S_obj: // obj
      case symbol_kind::S_obj_item: // obj_item
      case symbol_kind::S_obj_items: // obj_items
      case symbol_kind::S_codeblock: // codeblock
      case symbol_kind::S_value: // value
      case symbol_kind::S_array: // array
      case symbol_kind::S_explist: // explist
      case symbol_kind::S_format_string: // format_string
      case symbol_kind::S_format_string_match: // format_string_match
        value.YY_MOVE_OR_COPY< sqf::sqc::bison::astnode > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_BE: // "be"
      case symbol_kind::S_EQUAL: // "="
      case symbol_kind::S_ANDAND: // "&&"
      case symbol_kind::S_SLASH: // "/"
      case symbol_kind::S_SLASHASSIGN: // "/="
      case symbol_kind::S_STAR: // "*"
      case symbol_kind::S_STARASSIGN: // "*="
      case symbol_kind::S_PERCENT: // "%"
      case symbol_kind::S_VLINEVLINE: // "||"
      case symbol_kind::S_COLON: // ":"
      case symbol_kind::S_PLUS: // "+"
      case symbol_kind::S_PLUSPLUS: // "++"
      case symbol_kind::S_PLUSASSIGN: // "+="
      case symbol_kind::S_MINUS: // "-"
      case symbol_kind::S_MINUSMINUS: // "--"
      case symbol_kind::S_MINUSASSIGN: // "-="
      case symbol_kind::S_LTEQUAL: // "<="
      case symbol_kind::S_LT: // "<"
      case symbol_kind::S_GTEQUAL: // ">="
      case symbol_kind::S_GTGT: // ">>"
      case symbol_kind::S_GT: // ">"
      case symbol_kind::S_EQUALEQUALEQUAL: // "==="
      case symbol_kind::S_EQUALEQUAL: // "=="
      case symbol_kind::S_EXCLAMATIONMARKEQUALEQUAL: // "!=="
      case symbol_kind::S_EXCLAMATIONMARKEQUAL: // "!="
      case symbol_kind::S_EXCLAMATIONMARK: // "!"
      case symbol_kind::S_NUMBER: // NUMBER
      case symbol_kind::S_IDENT: // IDENT
      case symbol_kind::S_STRING: // STRING
      case symbol_kind::S_FORMAT_STRING_START: // FORMAT_STRING_START
      case symbol_kind::S_FORMAT_STRING_CONTINUE: // FORMAT_STRING_CONTINUE
      case symbol_kind::S_FORMAT_STRING_FINAL: // FORMAT_STRING_FINAL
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
      case symbol_kind::S_filehead: // filehead
      case symbol_kind::S_statements: // statements
      case symbol_kind::S_statement: // statement
      case symbol_kind::S_assignment: // assignment
      case symbol_kind::S_vardecl: // vardecl
      case symbol_kind::S_funcdecl: // funcdecl
      case symbol_kind::S_function: // function
      case symbol_kind::S_funchead: // funchead
      case symbol_kind::S_arglist: // arglist
      case symbol_kind::S_argitem: // argitem
      case symbol_kind::S_if: // if
      case symbol_kind::S_for: // for
      case symbol_kind::S_while: // while
      case symbol_kind::S_trycatch: // trycatch
      case symbol_kind::S_switch: // switch
      case symbol_kind::S_caselist: // caselist
      case symbol_kind::S_case: // case
      case symbol_kind::S_exp01: // exp01
      case symbol_kind::S_exp02: // exp02
      case symbol_kind::S_exp03: // exp03
      case symbol_kind::S_exp04: // exp04
      case symbol_kind::S_exp05: // exp05
      case symbol_kind::S_exp06: // exp06
      case symbol_kind::S_exp07: // exp07
      case symbol_kind::S_exp08: // exp08
      case symbol_kind::S_exp09: // exp09
      case symbol_kind::S_arrget: // arrget
      case symbol_kind::S_call: // call
      case symbol_kind::S_objget: // objget
      case symbol_kind::S_expp: // expp
      case symbol_kind::S_obj: // obj
      case symbol_kind::S_obj_item: // obj_item
      case symbol_kind::S_obj_items: // obj_items
      case symbol_kind::S_codeblock: // codeblock
      case symbol_kind::S_value: // value
      case symbol_kind::S_array: // array
      case symbol_kind::S_explist: // explist
      case symbol_kind::S_format_string: // format_string
      case symbol_kind::S_format_string_match: // format_string_match
        value.move< sqf::sqc::bison::astnode > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_BE: // "be"
      case symbol_kind::S_EQUAL: // "="
      case symbol_kind::S_ANDAND: // "&&"
      case symbol_kind::S_SLASH: // "/"
      case symbol_kind::S_SLASHASSIGN: // "/="
      case symbol_kind::S_STAR: // "*"
      case symbol_kind::S_STARASSIGN: // "*="
      case symbol_kind::S_PERCENT: // "%"
      case symbol_kind::S_VLINEVLINE: // "||"
      case symbol_kind::S_COLON: // ":"
      case symbol_kind::S_PLUS: // "+"
      case symbol_kind::S_PLUSPLUS: // "++"
      case symbol_kind::S_PLUSASSIGN: // "+="
      case symbol_kind::S_MINUS: // "-"
      case symbol_kind::S_MINUSMINUS: // "--"
      case symbol_kind::S_MINUSASSIGN: // "-="
      case symbol_kind::S_LTEQUAL: // "<="
      case symbol_kind::S_LT: // "<"
      case symbol_kind::S_GTEQUAL: // ">="
      case symbol_kind::S_GTGT: // ">>"
      case symbol_kind::S_GT: // ">"
      case symbol_kind::S_EQUALEQUALEQUAL: // "==="
      case symbol_kind::S_EQUALEQUAL: // "=="
      case symbol_kind::S_EXCLAMATIONMARKEQUALEQUAL: // "!=="
      case symbol_kind::S_EXCLAMATIONMARKEQUAL: // "!="
      case symbol_kind::S_EXCLAMATIONMARK: // "!"
      case symbol_kind::S_NUMBER: // NUMBER
      case symbol_kind::S_IDENT: // IDENT
      case symbol_kind::S_STRING: // STRING
      case symbol_kind::S_FORMAT_STRING_START: // FORMAT_STRING_START
      case symbol_kind::S_FORMAT_STRING_CONTINUE: // FORMAT_STRING_CONTINUE
      case symbol_kind::S_FORMAT_STRING_FINAL: // FORMAT_STRING_FINAL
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
      case symbol_kind::S_filehead: // filehead
      case symbol_kind::S_statements: // statements
      case symbol_kind::S_statement: // statement
      case symbol_kind::S_assignment: // assignment
      case symbol_kind::S_vardecl: // vardecl
      case symbol_kind::S_funcdecl: // funcdecl
      case symbol_kind::S_function: // function
      case symbol_kind::S_funchead: // funchead
      case symbol_kind::S_arglist: // arglist
      case symbol_kind::S_argitem: // argitem
      case symbol_kind::S_if: // if
      case symbol_kind::S_for: // for
      case symbol_kind::S_while: // while
      case symbol_kind::S_trycatch: // trycatch
      case symbol_kind::S_switch: // switch
      case symbol_kind::S_caselist: // caselist
      case symbol_kind::S_case: // case
      case symbol_kind::S_exp01: // exp01
      case symbol_kind::S_exp02: // exp02
      case symbol_kind::S_exp03: // exp03
      case symbol_kind::S_exp04: // exp04
      case symbol_kind::S_exp05: // exp05
      case symbol_kind::S_exp06: // exp06
      case symbol_kind::S_exp07: // exp07
      case symbol_kind::S_exp08: // exp08
      case symbol_kind::S_exp09: // exp09
      case symbol_kind::S_arrget: // arrget
      case symbol_kind::S_call: // call
      case symbol_kind::S_objget: // objget
      case symbol_kind::S_expp: // expp
      case symbol_kind::S_obj: // obj
      case symbol_kind::S_obj_item: // obj_item
      case symbol_kind::S_obj_items: // obj_items
      case symbol_kind::S_codeblock: // codeblock
      case symbol_kind::S_value: // value
      case symbol_kind::S_array: // array
      case symbol_kind::S_explist: // explist
      case symbol_kind::S_format_string: // format_string
      case symbol_kind::S_format_string_match: // format_string_match
        value.copy< sqf::sqc::bison::astnode > (that.value);
        break;

      case symbol_kind::S_BE: // "be"
      case symbol_kind::S_EQUAL: // "="
      case symbol_kind::S_ANDAND: // "&&"
      case symbol_kind::S_SLASH: // "/"
      case symbol_kind::S_SLASHASSIGN: // "/="
      case symbol_kind::S_STAR: // "*"
      case symbol_kind::S_STARASSIGN: // "*="
      case symbol_kind::S_PERCENT: // "%"
      case symbol_kind::S_VLINEVLINE: // "||"
      case symbol_kind::S_COLON: // ":"
      case symbol_kind::S_PLUS: // "+"
      case symbol_kind::S_PLUSPLUS: // "++"
      case symbol_kind::S_PLUSASSIGN: // "+="
      case symbol_kind::S_MINUS: // "-"
      case symbol_kind::S_MINUSMINUS: // "--"
      case symbol_kind::S_MINUSASSIGN: // "-="
      case symbol_kind::S_LTEQUAL: // "<="
      case symbol_kind::S_LT: // "<"
      case symbol_kind::S_GTEQUAL: // ">="
      case symbol_kind::S_GTGT: // ">>"
      case symbol_kind::S_GT: // ">"
      case symbol_kind::S_EQUALEQUALEQUAL: // "==="
      case symbol_kind::S_EQUALEQUAL: // "=="
      case symbol_kind::S_EXCLAMATIONMARKEQUALEQUAL: // "!=="
      case symbol_kind::S_EXCLAMATIONMARKEQUAL: // "!="
      case symbol_kind::S_EXCLAMATIONMARK: // "!"
      case symbol_kind::S_NUMBER: // NUMBER
      case symbol_kind::S_IDENT: // IDENT
      case symbol_kind::S_STRING: // STRING
      case symbol_kind::S_FORMAT_STRING_START: // FORMAT_STRING_START
      case symbol_kind::S_FORMAT_STRING_CONTINUE: // FORMAT_STRING_CONTINUE
      case symbol_kind::S_FORMAT_STRING_FINAL: // FORMAT_STRING_FINAL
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
      case symbol_kind::S_filehead: // filehead
      case symbol_kind::S_statements: // statements
      case symbol_kind::S_statement: // statement
      case symbol_kind::S_assignment: // assignment
      case symbol_kind::S_vardecl: // vardecl
      case symbol_kind::S_funcdecl: // funcdecl
      case symbol_kind::S_function: // function
      case symbol_kind::S_funchead: // funchead
      case symbol_kind::S_arglist: // arglist
      case symbol_kind::S_argitem: // argitem
      case symbol_kind::S_if: // if
      case symbol_kind::S_for: // for
      case symbol_kind::S_while: // while
      case symbol_kind::S_trycatch: // trycatch
      case symbol_kind::S_switch: // switch
      case symbol_kind::S_caselist: // caselist
      case symbol_kind::S_case: // case
      case symbol_kind::S_exp01: // exp01
      case symbol_kind::S_exp02: // exp02
      case symbol_kind::S_exp03: // exp03
      case symbol_kind::S_exp04: // exp04
      case symbol_kind::S_exp05: // exp05
      case symbol_kind::S_exp06: // exp06
      case symbol_kind::S_exp07: // exp07
      case symbol_kind::S_exp08: // exp08
      case symbol_kind::S_exp09: // exp09
      case symbol_kind::S_arrget: // arrget
      case symbol_kind::S_call: // call
      case symbol_kind::S_objget: // objget
      case symbol_kind::S_expp: // expp
      case symbol_kind::S_obj: // obj
      case symbol_kind::S_obj_item: // obj_item
      case symbol_kind::S_obj_items: // obj_items
      case symbol_kind::S_codeblock: // codeblock
      case symbol_kind::S_value: // value
      case symbol_kind::S_array: // array
      case symbol_kind::S_explist: // explist
      case symbol_kind::S_format_string: // format_string
      case symbol_kind::S_format_string_match: // format_string_match
        value.move< sqf::sqc::bison::astnode > (that.value);
        break;

      case symbol_kind::S_BE: // "be"
      case symbol_kind::S_EQUAL: // "="
      case symbol_kind::S_ANDAND: // "&&"
      case symbol_kind::S_SLASH: // "/"
      case symbol_kind::S_SLASHASSIGN: // "/="
      case symbol_kind::S_STAR: // "*"
      case symbol_kind::S_STARASSIGN: // "*="
      case symbol_kind::S_PERCENT: // "%"
      case symbol_kind::S_VLINEVLINE: // "||"
      case symbol_kind::S_COLON: // ":"
      case symbol_kind::S_PLUS: // "+"
      case symbol_kind::S_PLUSPLUS: // "++"
      case symbol_kind::S_PLUSASSIGN: // "+="
      case symbol_kind::S_MINUS: // "-"
      case symbol_kind::S_MINUSMINUS: // "--"
      case symbol_kind::S_MINUSASSIGN: // "-="
      case symbol_kind::S_LTEQUAL: // "<="
      case symbol_kind::S_LT: // "<"
      case symbol_kind::S_GTEQUAL: // ">="
      case symbol_kind::S_GTGT: // ">>"
      case symbol_kind::S_GT: // ">"
      case symbol_kind::S_EQUALEQUALEQUAL: // "==="
      case symbol_kind::S_EQUALEQUAL: // "=="
      case symbol_kind::S_EXCLAMATIONMARKEQUALEQUAL: // "!=="
      case symbol_kind::S_EXCLAMATIONMARKEQUAL: // "!="
      case symbol_kind::S_EXCLAMATIONMARK: // "!"
      case symbol_kind::S_NUMBER: // NUMBER
      case symbol_kind::S_IDENT: // IDENT
      case symbol_kind::S_STRING: // STRING
      case symbol_kind::S_FORMAT_STRING_START: // FORMAT_STRING_START
      case symbol_kind::S_FORMAT_STRING_CONTINUE: // FORMAT_STRING_CONTINUE
      case symbol_kind::S_FORMAT_STRING_FINAL: // FORMAT_STRING_FINAL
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
            symbol_type yylookahead (yylex (tokenizer));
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
      case symbol_kind::S_filehead: // filehead
      case symbol_kind::S_statements: // statements
      case symbol_kind::S_statement: // statement
      case symbol_kind::S_assignment: // assignment
      case symbol_kind::S_vardecl: // vardecl
      case symbol_kind::S_funcdecl: // funcdecl
      case symbol_kind::S_function: // function
      case symbol_kind::S_funchead: // funchead
      case symbol_kind::S_arglist: // arglist
      case symbol_kind::S_argitem: // argitem
      case symbol_kind::S_if: // if
      case symbol_kind::S_for: // for
      case symbol_kind::S_while: // while
      case symbol_kind::S_trycatch: // trycatch
      case symbol_kind::S_switch: // switch
      case symbol_kind::S_caselist: // caselist
      case symbol_kind::S_case: // case
      case symbol_kind::S_exp01: // exp01
      case symbol_kind::S_exp02: // exp02
      case symbol_kind::S_exp03: // exp03
      case symbol_kind::S_exp04: // exp04
      case symbol_kind::S_exp05: // exp05
      case symbol_kind::S_exp06: // exp06
      case symbol_kind::S_exp07: // exp07
      case symbol_kind::S_exp08: // exp08
      case symbol_kind::S_exp09: // exp09
      case symbol_kind::S_arrget: // arrget
      case symbol_kind::S_call: // call
      case symbol_kind::S_objget: // objget
      case symbol_kind::S_expp: // expp
      case symbol_kind::S_obj: // obj
      case symbol_kind::S_obj_item: // obj_item
      case symbol_kind::S_obj_items: // obj_items
      case symbol_kind::S_codeblock: // codeblock
      case symbol_kind::S_value: // value
      case symbol_kind::S_array: // array
      case symbol_kind::S_explist: // explist
      case symbol_kind::S_format_string: // format_string
      case symbol_kind::S_format_string_match: // format_string_match
        yylhs.value.emplace< sqf::sqc::bison::astnode > ();
        break;

      case symbol_kind::S_BE: // "be"
      case symbol_kind::S_EQUAL: // "="
      case symbol_kind::S_ANDAND: // "&&"
      case symbol_kind::S_SLASH: // "/"
      case symbol_kind::S_SLASHASSIGN: // "/="
      case symbol_kind::S_STAR: // "*"
      case symbol_kind::S_STARASSIGN: // "*="
      case symbol_kind::S_PERCENT: // "%"
      case symbol_kind::S_VLINEVLINE: // "||"
      case symbol_kind::S_COLON: // ":"
      case symbol_kind::S_PLUS: // "+"
      case symbol_kind::S_PLUSPLUS: // "++"
      case symbol_kind::S_PLUSASSIGN: // "+="
      case symbol_kind::S_MINUS: // "-"
      case symbol_kind::S_MINUSMINUS: // "--"
      case symbol_kind::S_MINUSASSIGN: // "-="
      case symbol_kind::S_LTEQUAL: // "<="
      case symbol_kind::S_LT: // "<"
      case symbol_kind::S_GTEQUAL: // ">="
      case symbol_kind::S_GTGT: // ">>"
      case symbol_kind::S_GT: // ">"
      case symbol_kind::S_EQUALEQUALEQUAL: // "==="
      case symbol_kind::S_EQUALEQUAL: // "=="
      case symbol_kind::S_EXCLAMATIONMARKEQUALEQUAL: // "!=="
      case symbol_kind::S_EXCLAMATIONMARKEQUAL: // "!="
      case symbol_kind::S_EXCLAMATIONMARK: // "!"
      case symbol_kind::S_NUMBER: // NUMBER
      case symbol_kind::S_IDENT: // IDENT
      case symbol_kind::S_STRING: // STRING
      case symbol_kind::S_FORMAT_STRING_START: // FORMAT_STRING_START
      case symbol_kind::S_FORMAT_STRING_CONTINUE: // FORMAT_STRING_CONTINUE
      case symbol_kind::S_FORMAT_STRING_FINAL: // FORMAT_STRING_FINAL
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
  case 3: // start: filehead statements
#line 263 "parser.y"
                                                  { result = sqf::sqc::bison::astnode{}; result.append(yystack_[1].value.as < sqf::sqc::bison::astnode > ()); result.append(yystack_[0].value.as < sqf::sqc::bison::astnode > ()); }
#line 937 "parser.tab.cc"
    break;

  case 4: // start: statements
#line 264 "parser.y"
                                                  { result = sqf::sqc::bison::astnode{}; result.append(yystack_[0].value.as < sqf::sqc::bison::astnode > ()); }
#line 943 "parser.tab.cc"
    break;

  case 5: // filehead: "params" funchead
#line 267 "parser.y"
                                                  { yylhs.value.as < sqf::sqc::bison::astnode > () = yystack_[0].value.as < sqf::sqc::bison::astnode > (); }
#line 949 "parser.tab.cc"
    break;

  case 6: // statements: statement
#line 270 "parser.y"
                                                  { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::STATEMENTS, tokenizer.create_token() }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[0].value.as < sqf::sqc::bison::astnode > ()); }
#line 955 "parser.tab.cc"
    break;

  case 7: // statements: statements statement
#line 271 "parser.y"
                                                  { yylhs.value.as < sqf::sqc::bison::astnode > () = yystack_[1].value.as < sqf::sqc::bison::astnode > (); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[0].value.as < sqf::sqc::bison::astnode > ()); }
#line 961 "parser.tab.cc"
    break;

  case 8: // statement: "return" exp01 ";"
#line 274 "parser.y"
                                                  { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::RETURN, tokenizer.create_token() }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[1].value.as < sqf::sqc::bison::astnode > ()); }
#line 967 "parser.tab.cc"
    break;

  case 9: // statement: "return" ";"
#line 275 "parser.y"
                                                  { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::RETURN, tokenizer.create_token() }; }
#line 973 "parser.tab.cc"
    break;

  case 10: // statement: "throw" exp01 ";"
#line 276 "parser.y"
                                                  { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::THROW, tokenizer.create_token() }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[1].value.as < sqf::sqc::bison::astnode > ()); }
#line 979 "parser.tab.cc"
    break;

  case 11: // statement: vardecl ";"
#line 277 "parser.y"
                                                  { yylhs.value.as < sqf::sqc::bison::astnode > () = yystack_[1].value.as < sqf::sqc::bison::astnode > (); }
#line 985 "parser.tab.cc"
    break;

  case 12: // statement: funcdecl
#line 278 "parser.y"
                                                  { yylhs.value.as < sqf::sqc::bison::astnode > () = yystack_[0].value.as < sqf::sqc::bison::astnode > (); }
#line 991 "parser.tab.cc"
    break;

  case 13: // statement: if
#line 279 "parser.y"
                                                  { yylhs.value.as < sqf::sqc::bison::astnode > () = yystack_[0].value.as < sqf::sqc::bison::astnode > (); }
#line 997 "parser.tab.cc"
    break;

  case 14: // statement: for
#line 280 "parser.y"
                                                  { yylhs.value.as < sqf::sqc::bison::astnode > () = yystack_[0].value.as < sqf::sqc::bison::astnode > (); }
#line 1003 "parser.tab.cc"
    break;

  case 15: // statement: while
#line 281 "parser.y"
                                                  { yylhs.value.as < sqf::sqc::bison::astnode > () = yystack_[0].value.as < sqf::sqc::bison::astnode > (); }
#line 1009 "parser.tab.cc"
    break;

  case 16: // statement: trycatch
#line 282 "parser.y"
                                                  { yylhs.value.as < sqf::sqc::bison::astnode > () = yystack_[0].value.as < sqf::sqc::bison::astnode > (); }
#line 1015 "parser.tab.cc"
    break;

  case 17: // statement: switch
#line 283 "parser.y"
                                                  { yylhs.value.as < sqf::sqc::bison::astnode > () = yystack_[0].value.as < sqf::sqc::bison::astnode > (); }
#line 1021 "parser.tab.cc"
    break;

  case 18: // statement: assignment ";"
#line 284 "parser.y"
                                                  { yylhs.value.as < sqf::sqc::bison::astnode > () = yystack_[1].value.as < sqf::sqc::bison::astnode > (); }
#line 1027 "parser.tab.cc"
    break;

  case 19: // statement: exp01 ";"
#line 285 "parser.y"
                                                  { yylhs.value.as < sqf::sqc::bison::astnode > () = yystack_[1].value.as < sqf::sqc::bison::astnode > (); }
#line 1033 "parser.tab.cc"
    break;

  case 20: // statement: ";"
#line 286 "parser.y"
                                                  { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{}; }
#line 1039 "parser.tab.cc"
    break;

  case 21: // statement: error
#line 287 "parser.y"
                                                  { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{}; }
#line 1045 "parser.tab.cc"
    break;

  case 22: // assignment: IDENT "=" exp01
#line 290 "parser.y"
                                                  { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::ASSIGNMENT, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[2].value.as < tokenizer::token > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[0].value.as < sqf::sqc::bison::astnode > ()); }
#line 1051 "parser.tab.cc"
    break;

  case 23: // assignment: IDENT "+=" exp01
#line 291 "parser.y"
                                                  { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::ASSIGNMENT_PLUS, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[2].value.as < tokenizer::token > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[0].value.as < sqf::sqc::bison::astnode > ()); }
#line 1057 "parser.tab.cc"
    break;

  case 24: // assignment: IDENT "-=" exp01
#line 292 "parser.y"
                                                  { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::ASSIGNMENT_MINUS, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[2].value.as < tokenizer::token > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[0].value.as < sqf::sqc::bison::astnode > ()); }
#line 1063 "parser.tab.cc"
    break;

  case 25: // assignment: IDENT "*=" exp01
#line 293 "parser.y"
                                                  { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::ASSIGNMENT_STAR, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[2].value.as < tokenizer::token > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[0].value.as < sqf::sqc::bison::astnode > ()); }
#line 1069 "parser.tab.cc"
    break;

  case 26: // assignment: IDENT "/=" exp01
#line 294 "parser.y"
                                                  { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::ASSIGNMENT_SLASH, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[2].value.as < tokenizer::token > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[0].value.as < sqf::sqc::bison::astnode > ()); }
#line 1075 "parser.tab.cc"
    break;

  case 27: // assignment: arrget "=" exp01
#line 295 "parser.y"
                                                  { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::OP_ARRAY_SET, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[2].value.as < sqf::sqc::bison::astnode > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[0].value.as < sqf::sqc::bison::astnode > ()); }
#line 1081 "parser.tab.cc"
    break;

  case 28: // assignment: arrget "+=" exp01
#line 296 "parser.y"
                                                  { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::OP_ARRAY_SET_PLUS, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[2].value.as < sqf::sqc::bison::astnode > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[0].value.as < sqf::sqc::bison::astnode > ()); }
#line 1087 "parser.tab.cc"
    break;

  case 29: // assignment: arrget "-=" exp01
#line 297 "parser.y"
                                                  { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::OP_ARRAY_SET_MINUS, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[2].value.as < sqf::sqc::bison::astnode > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[0].value.as < sqf::sqc::bison::astnode > ()); }
#line 1093 "parser.tab.cc"
    break;

  case 30: // assignment: arrget "*=" exp01
#line 298 "parser.y"
                                                  { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::OP_ARRAY_SET_STAR, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[2].value.as < sqf::sqc::bison::astnode > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[0].value.as < sqf::sqc::bison::astnode > ()); }
#line 1099 "parser.tab.cc"
    break;

  case 31: // assignment: arrget "/=" exp01
#line 299 "parser.y"
                                                  { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::OP_ARRAY_SET_SLASH, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[2].value.as < sqf::sqc::bison::astnode > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[0].value.as < sqf::sqc::bison::astnode > ()); }
#line 1105 "parser.tab.cc"
    break;

  case 32: // assignment: objget "=" exp01
#line 300 "parser.y"
                                                  { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::OP_ACCESS_SET, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[2].value.as < sqf::sqc::bison::astnode > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[0].value.as < sqf::sqc::bison::astnode > ()); }
#line 1111 "parser.tab.cc"
    break;

  case 33: // assignment: objget "+=" exp01
#line 301 "parser.y"
                                                  { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::OP_ACCESS_SET_PLUS, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[2].value.as < sqf::sqc::bison::astnode > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[0].value.as < sqf::sqc::bison::astnode > ()); }
#line 1117 "parser.tab.cc"
    break;

  case 34: // assignment: objget "-=" exp01
#line 302 "parser.y"
                                                  { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::OP_ACCESS_SET_MINUS, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[2].value.as < sqf::sqc::bison::astnode > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[0].value.as < sqf::sqc::bison::astnode > ()); }
#line 1123 "parser.tab.cc"
    break;

  case 35: // assignment: objget "*=" exp01
#line 303 "parser.y"
                                                  { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::OP_ACCESS_SET_STAR, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[2].value.as < sqf::sqc::bison::astnode > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[0].value.as < sqf::sqc::bison::astnode > ()); }
#line 1129 "parser.tab.cc"
    break;

  case 36: // assignment: objget "/=" exp01
#line 304 "parser.y"
                                                  { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::OP_ACCESS_SET_SLASH, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[2].value.as < sqf::sqc::bison::astnode > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[0].value.as < sqf::sqc::bison::astnode > ()); }
#line 1135 "parser.tab.cc"
    break;

  case 37: // vardecl: "let" IDENT "=" exp01
#line 307 "parser.y"
                                                  { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::DECLARATION, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[2].value.as < tokenizer::token > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[0].value.as < sqf::sqc::bison::astnode > ()); }
#line 1141 "parser.tab.cc"
    break;

  case 38: // vardecl: "let" IDENT "be" exp01
#line 308 "parser.y"
                                                  { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::DECLARATION, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[2].value.as < tokenizer::token > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[0].value.as < sqf::sqc::bison::astnode > ()); }
#line 1147 "parser.tab.cc"
    break;

  case 39: // vardecl: "let" IDENT
#line 309 "parser.y"
                                                  { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::FORWARD_DECLARATION, yystack_[0].value.as < tokenizer::token > () }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[0].value.as < tokenizer::token > ()); }
#line 1153 "parser.tab.cc"
    break;

  case 40: // vardecl: "private" IDENT "=" exp01
#line 310 "parser.y"
                                                  { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::DECLARATION, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[2].value.as < tokenizer::token > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[0].value.as < sqf::sqc::bison::astnode > ()); }
#line 1159 "parser.tab.cc"
    break;

  case 41: // vardecl: "private" IDENT "be" exp01
#line 311 "parser.y"
                                                  { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::DECLARATION, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[2].value.as < tokenizer::token > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[0].value.as < sqf::sqc::bison::astnode > ()); }
#line 1165 "parser.tab.cc"
    break;

  case 42: // vardecl: "private" IDENT
#line 312 "parser.y"
                                                  { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::FORWARD_DECLARATION, yystack_[0].value.as < tokenizer::token > () }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[0].value.as < tokenizer::token > ()); }
#line 1171 "parser.tab.cc"
    break;

  case 43: // funcdecl: "function" IDENT funchead codeblock
#line 315 "parser.y"
                                                      { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::FUNCTION_DECLARATION, tokenizer.create_token() }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[2].value.as < tokenizer::token > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[1].value.as < sqf::sqc::bison::astnode > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[0].value.as < sqf::sqc::bison::astnode > ()); }
#line 1177 "parser.tab.cc"
    break;

  case 44: // funcdecl: "final" "function" IDENT funchead codeblock
#line 316 "parser.y"
                                                      { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::FINAL_FUNCTION_DECLARATION, tokenizer.create_token() }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[2].value.as < tokenizer::token > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[1].value.as < sqf::sqc::bison::astnode > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[0].value.as < sqf::sqc::bison::astnode > ()); }
#line 1183 "parser.tab.cc"
    break;

  case 45: // function: "function" funchead codeblock
#line 319 "parser.y"
                                                  { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::FUNCTION, tokenizer.create_token() }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[1].value.as < sqf::sqc::bison::astnode > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[0].value.as < sqf::sqc::bison::astnode > ()); }
#line 1189 "parser.tab.cc"
    break;

  case 46: // funchead: "(" ")"
#line 322 "parser.y"
                                                  { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::ARGLIST, tokenizer.create_token() }; }
#line 1195 "parser.tab.cc"
    break;

  case 47: // funchead: "(" arglist ")"
#line 323 "parser.y"
                                                  { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::ARGLIST, tokenizer.create_token() }; yylhs.value.as < sqf::sqc::bison::astnode > ().append_children(yystack_[1].value.as < sqf::sqc::bison::astnode > ()); }
#line 1201 "parser.tab.cc"
    break;

  case 48: // arglist: argitem
#line 326 "parser.y"
                                                  { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{}; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[0].value.as < sqf::sqc::bison::astnode > ()); }
#line 1207 "parser.tab.cc"
    break;

  case 49: // arglist: argitem ","
#line 327 "parser.y"
                                                  { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{}; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[1].value.as < sqf::sqc::bison::astnode > ()); }
#line 1213 "parser.tab.cc"
    break;

  case 50: // arglist: argitem "," arglist
#line 328 "parser.y"
                                                  { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{}; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[2].value.as < sqf::sqc::bison::astnode > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append_children(yystack_[0].value.as < sqf::sqc::bison::astnode > ()); }
#line 1219 "parser.tab.cc"
    break;

  case 51: // argitem: IDENT
#line 330 "parser.y"
                                                  { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::ARGITEM, yystack_[0].value.as < tokenizer::token > () }; }
#line 1225 "parser.tab.cc"
    break;

  case 52: // argitem: IDENT "=" exp01
#line 331 "parser.y"
                                                  { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::ARGITEM_DEFAULT, yystack_[2].value.as < tokenizer::token > () }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[0].value.as < sqf::sqc::bison::astnode > ()); }
#line 1231 "parser.tab.cc"
    break;

  case 53: // argitem: IDENT IDENT
#line 332 "parser.y"
                                                  { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::ARGITEM_TYPE, yystack_[0].value.as < tokenizer::token > () }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[1].value.as < tokenizer::token > ()); }
#line 1237 "parser.tab.cc"
    break;

  case 54: // argitem: IDENT IDENT "=" exp01
#line 333 "parser.y"
                                                  { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::ARGITEM_TYPE_DEFAULT, yystack_[2].value.as < tokenizer::token > () }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[3].value.as < tokenizer::token > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[0].value.as < sqf::sqc::bison::astnode > ()); }
#line 1243 "parser.tab.cc"
    break;

  case 55: // argitem: IDENT ":" STRING
#line 334 "parser.y"
                                                  { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::ARGITEM_EMPLACE, yystack_[2].value.as < tokenizer::token > () }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[0].value.as < tokenizer::token > ()); }
#line 1249 "parser.tab.cc"
    break;

  case 56: // if: "if" "(" exp01 ")" codeblock
#line 337 "parser.y"
                                                  { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::IF, tokenizer.create_token() }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[2].value.as < sqf::sqc::bison::astnode > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[0].value.as < sqf::sqc::bison::astnode > ()); }
#line 1255 "parser.tab.cc"
    break;

  case 57: // if: "if" "(" exp01 ")" codeblock "else" codeblock
#line 338 "parser.y"
                                                  { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::IFELSE, tokenizer.create_token() }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[4].value.as < sqf::sqc::bison::astnode > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[2].value.as < sqf::sqc::bison::astnode > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[0].value.as < sqf::sqc::bison::astnode > ()); }
#line 1261 "parser.tab.cc"
    break;

  case 58: // for: "for" IDENT "from" exp01 "to" exp01 codeblock
#line 341 "parser.y"
                                                                  { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::FOR, tokenizer.create_token() }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[5].value.as < tokenizer::token > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[3].value.as < sqf::sqc::bison::astnode > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[1].value.as < sqf::sqc::bison::astnode > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[0].value.as < sqf::sqc::bison::astnode > ()); }
#line 1267 "parser.tab.cc"
    break;

  case 59: // for: "for" IDENT "from" exp01 "to" exp01 "step" exp01 codeblock
#line 342 "parser.y"
                                                                  { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::FORSTEP, tokenizer.create_token() }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[7].value.as < tokenizer::token > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[5].value.as < sqf::sqc::bison::astnode > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[3].value.as < sqf::sqc::bison::astnode > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[1].value.as < sqf::sqc::bison::astnode > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[0].value.as < sqf::sqc::bison::astnode > ()); }
#line 1273 "parser.tab.cc"
    break;

  case 60: // for: "for" "(" IDENT ":" exp01 ")" codeblock
#line 343 "parser.y"
                                                                  { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::FOREACH, yystack_[3].value.as < tokenizer::token > () }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[4].value.as < tokenizer::token > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[2].value.as < sqf::sqc::bison::astnode > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[0].value.as < sqf::sqc::bison::astnode > ()); }
#line 1279 "parser.tab.cc"
    break;

  case 61: // while: "while" "(" exp01 ")" codeblock
#line 346 "parser.y"
                                                          { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::WHILE, tokenizer.create_token() }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[2].value.as < sqf::sqc::bison::astnode > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[0].value.as < sqf::sqc::bison::astnode > ()); }
#line 1285 "parser.tab.cc"
    break;

  case 62: // while: "do" codeblock "while" "(" exp01 ")"
#line 347 "parser.y"
                                                          { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::DOWHILE, tokenizer.create_token() }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[4].value.as < sqf::sqc::bison::astnode > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[1].value.as < sqf::sqc::bison::astnode > ()); }
#line 1291 "parser.tab.cc"
    break;

  case 63: // trycatch: "try" codeblock "catch" "(" IDENT ")" codeblock
#line 350 "parser.y"
                                                          { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::TRYCATCH, tokenizer.create_token() }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[5].value.as < sqf::sqc::bison::astnode > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[2].value.as < tokenizer::token > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[0].value.as < sqf::sqc::bison::astnode > ()); }
#line 1297 "parser.tab.cc"
    break;

  case 64: // switch: "switch" "(" exp01 ")" "{" caselist "}"
#line 353 "parser.y"
                                                          { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::SWITCH, tokenizer.create_token() }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[4].value.as < sqf::sqc::bison::astnode > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append_children(yystack_[1].value.as < sqf::sqc::bison::astnode > ()); }
#line 1303 "parser.tab.cc"
    break;

  case 65: // caselist: case
#line 356 "parser.y"
                                      { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{}; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[0].value.as < sqf::sqc::bison::astnode > ()); }
#line 1309 "parser.tab.cc"
    break;

  case 66: // caselist: caselist case
#line 357 "parser.y"
                                      { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{}; yylhs.value.as < sqf::sqc::bison::astnode > ().append_children(yystack_[1].value.as < sqf::sqc::bison::astnode > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[0].value.as < sqf::sqc::bison::astnode > ()); }
#line 1315 "parser.tab.cc"
    break;

  case 67: // case: "case" exp01 ":" codeblock
#line 360 "parser.y"
                                      { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::CASE, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[2].value.as < sqf::sqc::bison::astnode > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[0].value.as < sqf::sqc::bison::astnode > ()); }
#line 1321 "parser.tab.cc"
    break;

  case 68: // case: "case" exp01 ":"
#line 361 "parser.y"
                                      { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::CASE, yystack_[0].value.as < tokenizer::token > () }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[1].value.as < sqf::sqc::bison::astnode > ()); }
#line 1327 "parser.tab.cc"
    break;

  case 69: // case: "default" ":" codeblock
#line 362 "parser.y"
                                      { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::CASE_DEFAULT, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[0].value.as < sqf::sqc::bison::astnode > ()); }
#line 1333 "parser.tab.cc"
    break;

  case 70: // exp01: exp02
#line 364 "parser.y"
                                      { yylhs.value.as < sqf::sqc::bison::astnode > () = yystack_[0].value.as < sqf::sqc::bison::astnode > (); }
#line 1339 "parser.tab.cc"
    break;

  case 71: // exp01: exp02 "?" exp01 ":" exp01
#line 365 "parser.y"
                                      { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::OP_TERNARY, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[4].value.as < sqf::sqc::bison::astnode > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[2].value.as < sqf::sqc::bison::astnode > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[0].value.as < sqf::sqc::bison::astnode > ()); }
#line 1345 "parser.tab.cc"
    break;

  case 72: // exp02: exp03
#line 367 "parser.y"
                                      { yylhs.value.as < sqf::sqc::bison::astnode > () = yystack_[0].value.as < sqf::sqc::bison::astnode > (); }
#line 1351 "parser.tab.cc"
    break;

  case 73: // exp02: exp02 "||" exp03
#line 368 "parser.y"
                                      { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::OP_OR, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[2].value.as < sqf::sqc::bison::astnode > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[0].value.as < sqf::sqc::bison::astnode > ()); }
#line 1357 "parser.tab.cc"
    break;

  case 74: // exp03: exp04
#line 370 "parser.y"
                                      { yylhs.value.as < sqf::sqc::bison::astnode > () = yystack_[0].value.as < sqf::sqc::bison::astnode > (); }
#line 1363 "parser.tab.cc"
    break;

  case 75: // exp03: exp03 "&&" exp04
#line 371 "parser.y"
                                      { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::OP_AND, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[2].value.as < sqf::sqc::bison::astnode > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[0].value.as < sqf::sqc::bison::astnode > ()); }
#line 1369 "parser.tab.cc"
    break;

  case 76: // exp04: exp05
#line 373 "parser.y"
                                      { yylhs.value.as < sqf::sqc::bison::astnode > () = yystack_[0].value.as < sqf::sqc::bison::astnode > (); }
#line 1375 "parser.tab.cc"
    break;

  case 77: // exp04: exp04 "===" exp05
#line 374 "parser.y"
                                      { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::OP_EQUALEXACT, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[2].value.as < sqf::sqc::bison::astnode > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[0].value.as < sqf::sqc::bison::astnode > ()); }
#line 1381 "parser.tab.cc"
    break;

  case 78: // exp04: exp04 "!==" exp05
#line 375 "parser.y"
                                      { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::OP_NOTEQUALEXACT, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[2].value.as < sqf::sqc::bison::astnode > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[0].value.as < sqf::sqc::bison::astnode > ()); }
#line 1387 "parser.tab.cc"
    break;

  case 79: // exp04: exp04 "==" exp05
#line 376 "parser.y"
                                      { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::OP_EQUAL, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[2].value.as < sqf::sqc::bison::astnode > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[0].value.as < sqf::sqc::bison::astnode > ()); }
#line 1393 "parser.tab.cc"
    break;

  case 80: // exp04: exp04 "!=" exp05
#line 377 "parser.y"
                                      { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::OP_NOTEQUAL, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[2].value.as < sqf::sqc::bison::astnode > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[0].value.as < sqf::sqc::bison::astnode > ()); }
#line 1399 "parser.tab.cc"
    break;

  case 81: // exp05: exp06
#line 379 "parser.y"
                                      { yylhs.value.as < sqf::sqc::bison::astnode > () = yystack_[0].value.as < sqf::sqc::bison::astnode > (); }
#line 1405 "parser.tab.cc"
    break;

  case 82: // exp05: exp05 "<" exp06
#line 380 "parser.y"
                                      { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::OP_LESSTHAN, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[2].value.as < sqf::sqc::bison::astnode > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[0].value.as < sqf::sqc::bison::astnode > ()); }
#line 1411 "parser.tab.cc"
    break;

  case 83: // exp05: exp05 "<=" exp06
#line 381 "parser.y"
                                      { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::OP_LESSTHANEQUAL, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[2].value.as < sqf::sqc::bison::astnode > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[0].value.as < sqf::sqc::bison::astnode > ()); }
#line 1417 "parser.tab.cc"
    break;

  case 84: // exp05: exp05 ">" exp06
#line 382 "parser.y"
                                      { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::OP_GREATERTHAN, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[2].value.as < sqf::sqc::bison::astnode > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[0].value.as < sqf::sqc::bison::astnode > ()); }
#line 1423 "parser.tab.cc"
    break;

  case 85: // exp05: exp05 ">=" exp06
#line 383 "parser.y"
                                      { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::OP_GREATERTHANEQUAL, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[2].value.as < sqf::sqc::bison::astnode > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[0].value.as < sqf::sqc::bison::astnode > ()); }
#line 1429 "parser.tab.cc"
    break;

  case 86: // exp05: exp05 ">>" exp06
#line 384 "parser.y"
                                      { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::OP_CONFIGNAV, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[2].value.as < sqf::sqc::bison::astnode > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[0].value.as < sqf::sqc::bison::astnode > ()); }
#line 1435 "parser.tab.cc"
    break;

  case 87: // exp06: exp07
#line 386 "parser.y"
                                      { yylhs.value.as < sqf::sqc::bison::astnode > () = yystack_[0].value.as < sqf::sqc::bison::astnode > (); }
#line 1441 "parser.tab.cc"
    break;

  case 88: // exp06: exp06 "+" exp07
#line 387 "parser.y"
                                      { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::OP_PLUS, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[2].value.as < sqf::sqc::bison::astnode > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[0].value.as < sqf::sqc::bison::astnode > ()); }
#line 1447 "parser.tab.cc"
    break;

  case 89: // exp06: exp06 "-" exp07
#line 388 "parser.y"
                                      { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::OP_MINUS, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[2].value.as < sqf::sqc::bison::astnode > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[0].value.as < sqf::sqc::bison::astnode > ()); }
#line 1453 "parser.tab.cc"
    break;

  case 90: // exp07: exp08
#line 390 "parser.y"
                                      { yylhs.value.as < sqf::sqc::bison::astnode > () = yystack_[0].value.as < sqf::sqc::bison::astnode > (); }
#line 1459 "parser.tab.cc"
    break;

  case 91: // exp07: exp07 "*" exp08
#line 391 "parser.y"
                                      { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::OP_MULTIPLY, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[2].value.as < sqf::sqc::bison::astnode > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[0].value.as < sqf::sqc::bison::astnode > ()); }
#line 1465 "parser.tab.cc"
    break;

  case 92: // exp07: exp07 "/" exp08
#line 392 "parser.y"
                                      { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::OP_DIVIDE, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[2].value.as < sqf::sqc::bison::astnode > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[0].value.as < sqf::sqc::bison::astnode > ()); }
#line 1471 "parser.tab.cc"
    break;

  case 93: // exp07: exp07 "%" exp08
#line 393 "parser.y"
                                      { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::OP_REMAINDER, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[2].value.as < sqf::sqc::bison::astnode > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[0].value.as < sqf::sqc::bison::astnode > ()); }
#line 1477 "parser.tab.cc"
    break;

  case 94: // exp08: exp09
#line 395 "parser.y"
                                      { yylhs.value.as < sqf::sqc::bison::astnode > () = yystack_[0].value.as < sqf::sqc::bison::astnode > (); }
#line 1483 "parser.tab.cc"
    break;

  case 95: // exp08: "!" exp08
#line 396 "parser.y"
                                      { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::OP_NOT, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[0].value.as < sqf::sqc::bison::astnode > ());  }
#line 1489 "parser.tab.cc"
    break;

  case 96: // exp09: expp
#line 398 "parser.y"
                                      { yylhs.value.as < sqf::sqc::bison::astnode > () = yystack_[0].value.as < sqf::sqc::bison::astnode > (); }
#line 1495 "parser.tab.cc"
    break;

  case 97: // exp09: arrget
#line 399 "parser.y"
                                      { yylhs.value.as < sqf::sqc::bison::astnode > () = yystack_[0].value.as < sqf::sqc::bison::astnode > (); }
#line 1501 "parser.tab.cc"
    break;

  case 98: // exp09: objget
#line 400 "parser.y"
                                      { yylhs.value.as < sqf::sqc::bison::astnode > () = yystack_[0].value.as < sqf::sqc::bison::astnode > (); }
#line 1507 "parser.tab.cc"
    break;

  case 99: // exp09: call
#line 401 "parser.y"
                                      { yylhs.value.as < sqf::sqc::bison::astnode > () = yystack_[0].value.as < sqf::sqc::bison::astnode > (); }
#line 1513 "parser.tab.cc"
    break;

  case 100: // arrget: exp09 "[" exp01 ".." "]"
#line 403 "parser.y"
                                                  { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::OP_RANGE_INDEX, tokenizer.create_token() }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[4].value.as < sqf::sqc::bison::astnode > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[2].value.as < sqf::sqc::bison::astnode > ()); }
#line 1519 "parser.tab.cc"
    break;

  case 101: // arrget: exp09 "[" exp01 ".." exp01 "]"
#line 404 "parser.y"
                                                  { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::OP_RANGE_INDEX_LENGTH, tokenizer.create_token() }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[5].value.as < sqf::sqc::bison::astnode > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[3].value.as < sqf::sqc::bison::astnode > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[1].value.as < sqf::sqc::bison::astnode > ()); }
#line 1525 "parser.tab.cc"
    break;

  case 102: // arrget: exp09 "[" "^" exp01 ".." exp01 "]"
#line 405 "parser.y"
                                                  { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::OP_RANGE_RINDEX_LENGTH, tokenizer.create_token() }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[6].value.as < sqf::sqc::bison::astnode > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[3].value.as < sqf::sqc::bison::astnode > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[1].value.as < sqf::sqc::bison::astnode > ()); }
#line 1531 "parser.tab.cc"
    break;

  case 103: // arrget: exp09 "[" exp01 ".." "^" exp01 "]"
#line 406 "parser.y"
                                                  { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::OP_RANGE_INDEX_RLENGTH, tokenizer.create_token() }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[6].value.as < sqf::sqc::bison::astnode > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[4].value.as < sqf::sqc::bison::astnode > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[1].value.as < sqf::sqc::bison::astnode > ()); }
#line 1537 "parser.tab.cc"
    break;

  case 104: // arrget: exp09 "[" ".." exp01 "]"
#line 407 "parser.y"
                                                  { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::OP_RANGE_LENGTH, tokenizer.create_token() }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[4].value.as < sqf::sqc::bison::astnode > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[1].value.as < sqf::sqc::bison::astnode > ()); }
#line 1543 "parser.tab.cc"
    break;

  case 105: // arrget: exp09 "[" "^" exp01 ".." "]"
#line 408 "parser.y"
                                                  { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::OP_RANGE_RINDEX, tokenizer.create_token() }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[5].value.as < sqf::sqc::bison::astnode > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[2].value.as < sqf::sqc::bison::astnode > ()); }
#line 1549 "parser.tab.cc"
    break;

  case 106: // arrget: exp09 "[" "^" exp01 ".." "^" exp01 "]"
#line 409 "parser.y"
                                                  { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::OP_RANGE_RINDEX_RLENGTH, tokenizer.create_token() }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[7].value.as < sqf::sqc::bison::astnode > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[4].value.as < sqf::sqc::bison::astnode > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[1].value.as < sqf::sqc::bison::astnode > ()); }
#line 1555 "parser.tab.cc"
    break;

  case 107: // arrget: exp09 "[" ".." "^" exp01 "]"
#line 410 "parser.y"
                                                  { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::OP_RANGE_RLENGTH, tokenizer.create_token() }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[5].value.as < sqf::sqc::bison::astnode > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[1].value.as < sqf::sqc::bison::astnode > ()); }
#line 1561 "parser.tab.cc"
    break;

  case 108: // arrget: exp09 "[" exp01 "]"
#line 411 "parser.y"
                                                  { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::OP_ARRAY_GET, tokenizer.create_token() }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[3].value.as < sqf::sqc::bison::astnode > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[1].value.as < sqf::sqc::bison::astnode > ()); }
#line 1567 "parser.tab.cc"
    break;

  case 109: // call: exp09 "." IDENT "(" explist ")"
#line 413 "parser.y"
                                      { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::OP_CALL, yystack_[3].value.as < tokenizer::token > () }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[5].value.as < sqf::sqc::bison::astnode > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[3].value.as < tokenizer::token > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[1].value.as < sqf::sqc::bison::astnode > ()); }
#line 1573 "parser.tab.cc"
    break;

  case 110: // call: exp09 "." IDENT "(" ")"
#line 414 "parser.y"
                                      { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::OP_CALL, yystack_[2].value.as < tokenizer::token > () }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[4].value.as < sqf::sqc::bison::astnode > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[2].value.as < tokenizer::token > ()); }
#line 1579 "parser.tab.cc"
    break;

  case 111: // objget: exp09 "." IDENT
#line 416 "parser.y"
                                      { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::OP_ACCESS_GET, tokenizer.create_token() }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[2].value.as < sqf::sqc::bison::astnode > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[0].value.as < tokenizer::token > ()); }
#line 1585 "parser.tab.cc"
    break;

  case 112: // expp: IDENT "(" ")"
#line 418 "parser.y"
                                      { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::OP_UNARY, yystack_[2].value.as < tokenizer::token > () }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[2].value.as < tokenizer::token > ()); }
#line 1591 "parser.tab.cc"
    break;

  case 113: // expp: IDENT "(" explist ")"
#line 419 "parser.y"
                                      { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::OP_UNARY, yystack_[3].value.as < tokenizer::token > () }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[3].value.as < tokenizer::token > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[1].value.as < sqf::sqc::bison::astnode > ()); }
#line 1597 "parser.tab.cc"
    break;

  case 114: // expp: "++" IDENT
#line 420 "parser.y"
                                      { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::INC_PRE, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(sqf::sqc::bison::astnode{ astkind::GET_VARIABLE, yystack_[0].value.as < tokenizer::token > () }); }
#line 1603 "parser.tab.cc"
    break;

  case 115: // expp: "--" IDENT
#line 421 "parser.y"
                                      { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::DEC_PRE, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(sqf::sqc::bison::astnode{ astkind::GET_VARIABLE, yystack_[0].value.as < tokenizer::token > () }); }
#line 1609 "parser.tab.cc"
    break;

  case 116: // expp: IDENT "++"
#line 422 "parser.y"
                                      { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::INC_POST, yystack_[0].value.as < tokenizer::token > () }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(sqf::sqc::bison::astnode{ astkind::GET_VARIABLE, yystack_[1].value.as < tokenizer::token > () }); }
#line 1615 "parser.tab.cc"
    break;

  case 117: // expp: IDENT "--"
#line 423 "parser.y"
                                      { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::DEC_POST, yystack_[0].value.as < tokenizer::token > () }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(sqf::sqc::bison::astnode{ astkind::GET_VARIABLE, yystack_[1].value.as < tokenizer::token > () }); }
#line 1621 "parser.tab.cc"
    break;

  case 118: // expp: "(" exp01 ")"
#line 424 "parser.y"
                                      { yylhs.value.as < sqf::sqc::bison::astnode > () = yystack_[1].value.as < sqf::sqc::bison::astnode > (); }
#line 1627 "parser.tab.cc"
    break;

  case 119: // expp: IDENT
#line 425 "parser.y"
                                      { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::GET_VARIABLE, yystack_[0].value.as < tokenizer::token > () }; }
#line 1633 "parser.tab.cc"
    break;

  case 120: // expp: value
#line 426 "parser.y"
                                      { yylhs.value.as < sqf::sqc::bison::astnode > () = yystack_[0].value.as < sqf::sqc::bison::astnode > (); }
#line 1639 "parser.tab.cc"
    break;

  case 121: // obj: "{" "}"
#line 428 "parser.y"
                                      { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::OBJECT, tokenizer.create_token() }; }
#line 1645 "parser.tab.cc"
    break;

  case 122: // obj: "{" obj_items "}"
#line 429 "parser.y"
                                      { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::OBJECT, tokenizer.create_token() }; yylhs.value.as < sqf::sqc::bison::astnode > ().append_children(yystack_[1].value.as < sqf::sqc::bison::astnode > ()); }
#line 1651 "parser.tab.cc"
    break;

  case 123: // obj: "{" obj_items "," "}"
#line 430 "parser.y"
                                      { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::OBJECT, tokenizer.create_token() }; yylhs.value.as < sqf::sqc::bison::astnode > ().append_children(yystack_[2].value.as < sqf::sqc::bison::astnode > ()); }
#line 1657 "parser.tab.cc"
    break;

  case 124: // obj_item: IDENT ":" exp01
#line 432 "parser.y"
                                      { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::OBJECT_ITEM, yystack_[2].value.as < tokenizer::token > () }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[0].value.as < sqf::sqc::bison::astnode > ()); }
#line 1663 "parser.tab.cc"
    break;

  case 125: // obj_items: obj_item
#line 434 "parser.y"
                                      { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::OBJECT_ITEMS, tokenizer.create_token() }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[0].value.as < sqf::sqc::bison::astnode > ()); }
#line 1669 "parser.tab.cc"
    break;

  case 126: // obj_items: obj_items "," obj_item
#line 435 "parser.y"
                                      { yylhs.value.as < sqf::sqc::bison::astnode > () = yystack_[2].value.as < sqf::sqc::bison::astnode > (); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[0].value.as < sqf::sqc::bison::astnode > ()); }
#line 1675 "parser.tab.cc"
    break;

  case 127: // codeblock: statement
#line 437 "parser.y"
                                                  { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::CODEBLOCK, tokenizer.create_token() }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[0].value.as < sqf::sqc::bison::astnode > ()); }
#line 1681 "parser.tab.cc"
    break;

  case 128: // codeblock: "{" statements "}"
#line 439 "parser.y"
                                                  { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::CODEBLOCK, tokenizer.create_token() }; yylhs.value.as < sqf::sqc::bison::astnode > ().append_children(yystack_[1].value.as < sqf::sqc::bison::astnode > ()); }
#line 1687 "parser.tab.cc"
    break;

  case 129: // value: function
#line 441 "parser.y"
                                      { yylhs.value.as < sqf::sqc::bison::astnode > () = yystack_[0].value.as < sqf::sqc::bison::astnode > (); }
#line 1693 "parser.tab.cc"
    break;

  case 130: // value: array
#line 442 "parser.y"
                                      { yylhs.value.as < sqf::sqc::bison::astnode > () = yystack_[0].value.as < sqf::sqc::bison::astnode > (); }
#line 1699 "parser.tab.cc"
    break;

  case 131: // value: format_string
#line 443 "parser.y"
                                      { yylhs.value.as < sqf::sqc::bison::astnode > () = yystack_[0].value.as < sqf::sqc::bison::astnode > (); }
#line 1705 "parser.tab.cc"
    break;

  case 132: // value: obj
#line 444 "parser.y"
                                      { yylhs.value.as < sqf::sqc::bison::astnode > () = yystack_[0].value.as < sqf::sqc::bison::astnode > (); }
#line 1711 "parser.tab.cc"
    break;

  case 133: // value: STRING
#line 445 "parser.y"
                                      { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::VAL_STRING, yystack_[0].value.as < tokenizer::token > () }; }
#line 1717 "parser.tab.cc"
    break;

  case 134: // value: NUMBER
#line 446 "parser.y"
                                      { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::VAL_NUMBER, yystack_[0].value.as < tokenizer::token > () }; }
#line 1723 "parser.tab.cc"
    break;

  case 135: // value: "true"
#line 447 "parser.y"
                                      { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::VAL_TRUE, tokenizer.create_token() }; }
#line 1729 "parser.tab.cc"
    break;

  case 136: // value: "false"
#line 448 "parser.y"
                                      { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::VAL_FALSE, tokenizer.create_token() }; }
#line 1735 "parser.tab.cc"
    break;

  case 137: // value: "nil"
#line 449 "parser.y"
                                      { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::VAL_NIL, tokenizer.create_token() }; }
#line 1741 "parser.tab.cc"
    break;

  case 138: // value: "this"
#line 450 "parser.y"
                                      { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::VAL_THIS, tokenizer.create_token() }; }
#line 1747 "parser.tab.cc"
    break;

  case 139: // array: "[" "]"
#line 452 "parser.y"
                                      { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::VAL_ARRAY, tokenizer.create_token() }; }
#line 1753 "parser.tab.cc"
    break;

  case 140: // array: "[" explist "]"
#line 453 "parser.y"
                                      { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::VAL_ARRAY, tokenizer.create_token() }; yylhs.value.as < sqf::sqc::bison::astnode > ().append_children(yystack_[1].value.as < sqf::sqc::bison::astnode > ()); }
#line 1759 "parser.tab.cc"
    break;

  case 141: // array: "[" explist "," "]"
#line 454 "parser.y"
                                      { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::VAL_ARRAY, tokenizer.create_token() }; yylhs.value.as < sqf::sqc::bison::astnode > ().append_children(yystack_[2].value.as < sqf::sqc::bison::astnode > ()); }
#line 1765 "parser.tab.cc"
    break;

  case 142: // explist: exp01
#line 456 "parser.y"
                                      { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{}; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[0].value.as < sqf::sqc::bison::astnode > ()); }
#line 1771 "parser.tab.cc"
    break;

  case 143: // explist: explist "," exp01
#line 457 "parser.y"
                                      { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{}; yylhs.value.as < sqf::sqc::bison::astnode > ().append_children(yystack_[2].value.as < sqf::sqc::bison::astnode > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[0].value.as < sqf::sqc::bison::astnode > ()); }
#line 1777 "parser.tab.cc"
    break;

  case 144: // format_string: FORMAT_STRING_START
#line 459 "parser.y"
                                                                           { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::SVAL_FORMAT_STRING }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[0].value.as < tokenizer::token > ());}
#line 1783 "parser.tab.cc"
    break;

  case 145: // format_string: FORMAT_STRING_START format_string_match
#line 460 "parser.y"
                                                                           { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{ astkind::SVAL_FORMAT_STRING }; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[1].value.as < tokenizer::token > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append_children(yystack_[0].value.as < sqf::sqc::bison::astnode > ()); }
#line 1789 "parser.tab.cc"
    break;

  case 146: // format_string_match: FORMAT_STRING_CONTINUE format_string_match
#line 462 "parser.y"
                                                                           { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{}; yylhs.value.as < sqf::sqc::bison::astnode > ().append(sqf::sqc::bison::astnode{ astkind::VAL_NIL, tokenizer.create_token() }); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[1].value.as < tokenizer::token > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append_children(yystack_[0].value.as < sqf::sqc::bison::astnode > ()); }
#line 1795 "parser.tab.cc"
    break;

  case 147: // format_string_match: exp01 FORMAT_STRING_CONTINUE format_string_match
#line 463 "parser.y"
                                                                           { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{}; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[2].value.as < sqf::sqc::bison::astnode > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[1].value.as < tokenizer::token > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append_children(yystack_[0].value.as < sqf::sqc::bison::astnode > ()); }
#line 1801 "parser.tab.cc"
    break;

  case 148: // format_string_match: FORMAT_STRING_FINAL
#line 464 "parser.y"
                                                                           { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{}; yylhs.value.as < sqf::sqc::bison::astnode > ().append(sqf::sqc::bison::astnode{ astkind::VAL_NIL, tokenizer.create_token() });yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[0].value.as < tokenizer::token > ());  }
#line 1807 "parser.tab.cc"
    break;

  case 149: // format_string_match: exp01 FORMAT_STRING_FINAL
#line 465 "parser.y"
                                                                           { yylhs.value.as < sqf::sqc::bison::astnode > () = sqf::sqc::bison::astnode{}; yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[1].value.as < sqf::sqc::bison::astnode > ()); yylhs.value.as < sqf::sqc::bison::astnode > ().append(yystack_[0].value.as < tokenizer::token > ()); }
#line 1813 "parser.tab.cc"
    break;


#line 1817 "parser.tab.cc"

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


  const signed char parser::yypact_ninf_ = -98;

  const signed char parser::yytable_ninf_ = -69;

  const short
  parser::yypact_[] =
  {
     173,   -98,  1041,  1245,   -37,   -10,    31,   -98,    -8,    15,
     856,   856,    17,   -98,   -98,   -98,    38,    10,    52,   -16,
    1245,  1061,   -98,    27,    34,  1245,   -98,    82,   -98,    20,
      84,   925,   429,   -98,    70,    80,   -98,   -98,   -98,   -98,
     -98,   -98,   -98,    86,   -32,    83,    68,    85,    16,    74,
     -98,   -11,    21,   -98,    72,   -98,   -98,   -98,   -98,   -98,
      38,   -98,    -5,   101,   -98,   -98,   105,    58,    -7,    38,
     856,    55,    81,   150,  1245,   649,   -98,   144,   155,  1245,
     -98,   106,  1245,   -98,   126,   -98,    -1,   145,   -98,   -98,
     -21,   -98,   -98,   -98,  1109,  1245,  1245,  1245,   -98,  1245,
     -98,  1245,    20,   -98,    88,   -98,   -98,   511,   -98,   -98,
     -98,   -98,  1245,  1245,  1245,  1245,  1245,  1245,  1245,  1245,
    1245,  1245,  1245,  1245,  1245,  1245,  1245,  1245,  1245,   284,
     118,  1245,  1245,  1245,  1245,  1245,  1245,  1245,  1245,  1245,
    1245,   -98,   -98,  1245,  1245,   -98,   -26,   156,   151,   856,
     -98,    38,   142,  1245,   159,    51,   718,   163,   164,   171,
    1245,  1245,   175,  1245,   -98,   -12,   -98,   -98,  1129,   -98,
       2,   -98,   -98,   -98,   -98,   -98,   -98,    20,   -98,   161,
      83,    68,    85,    85,    85,    85,    16,    16,    16,    16,
      16,    74,    74,   -98,   -98,   -98,  1177,  1245,    60,   174,
     -98,   -98,   -98,   -98,   -98,   -98,   -98,   -98,   -98,   -98,
     -98,   -98,  1245,   140,   170,   -98,   146,   -98,   856,  1245,
     200,   856,   -98,  1245,   148,   188,   -98,   -98,   856,   -98,
     -98,   -98,   -98,   -98,   -98,  1245,   -98,  1245,  1245,   184,
     186,   -98,   973,  1225,   -98,   -98,  1245,   -98,   -98,   189,
    1245,   211,   194,   199,   141,   -98,   -98,   198,   -98,   993,
     -98,  1245,   202,   -98,    23,   -98,   856,   787,   856,   -98,
     856,  1245,   183,    43,   -98,   -98,   -98,  1245,   204,   210,
     -98,   -98,   -98,  1245,   -98,   -98,   -98,   195,   856,   -98,
     -98,   212,   -98,   -98,   856,   580,   -98,   -98,   -98,   -98
  };

  const unsigned char
  parser::yydefact_[] =
  {
       0,    21,     0,     0,     0,     0,     0,   136,     0,     0,
       0,     0,     0,   137,   138,   135,     0,     0,     0,     0,
       0,     0,    20,     0,     0,     0,   134,   119,   133,   144,
       0,     0,     0,     6,     0,     0,    12,   129,    13,    14,
      15,    16,    17,     0,    70,    72,    74,    76,    81,    87,
      90,    94,    97,    99,    98,    96,   132,   120,   130,   131,
       0,     9,   119,     0,    97,    98,     0,    39,     0,     0,
       0,     0,     0,     0,     0,     0,   127,     0,     0,     0,
       5,    42,     0,   121,     0,   125,     0,     0,   139,   142,
       0,   114,   115,    95,     0,     0,     0,     0,   116,     0,
     117,     0,     0,   148,     0,   145,     1,     0,     7,    18,
      11,    19,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     8,    10,     0,     0,    46,    51,     0,    48,     0,
      45,     0,     0,     0,     0,   119,     0,     0,     0,     0,
       0,     0,     0,     0,   122,     0,   118,   140,     0,   112,
       0,    22,    26,    25,    23,    24,   146,     0,   149,     0,
      73,    75,    77,    79,    78,    80,    83,    82,    85,    86,
      84,    88,    89,    92,    91,    93,     0,     0,     0,   111,
      27,    31,    30,    28,    29,    32,    36,    35,    33,    34,
      38,    37,     0,     0,    53,    47,    49,    43,     0,     0,
       0,     0,   128,     0,     0,     0,    41,    40,     0,   124,
     123,   126,   141,   143,   113,     0,   147,     0,     0,     0,
       0,   108,     0,     0,    52,    55,     0,    50,    44,     0,
       0,    56,     0,     0,     0,    61,    71,     0,   104,     0,
     100,     0,     0,   110,     0,    54,     0,     0,     0,    62,
       0,     0,     0,     0,    65,   107,   105,     0,     0,     0,
     101,   109,    60,     0,    58,    57,    63,     0,     0,    64,
      66,     0,   102,   103,     0,     0,    69,   106,    59,    67
  };

  const short
  parser::yypgoto_[] =
  {
     -98,   -98,   -98,   -22,     4,   -98,   -98,   -98,   -98,   -13,
      30,   -98,   -98,   -98,   -98,   -98,   -98,   -98,   -25,   231,
     -98,   134,   135,    50,    32,    45,   -18,   -98,     0,   -98,
       8,   -98,   -98,    89,   -98,    -9,   -98,   -98,   -93,   -98,
     -97
  };

  const short
  parser::yydefgoto_[] =
  {
       0,    30,    31,    32,    76,    34,    35,    36,    37,    70,
     147,   148,    38,    39,    40,    41,    42,   273,   274,    43,
      44,    45,    46,    47,    48,    49,    50,    51,    64,    53,
      65,    55,    56,    85,    86,    77,    57,    58,    90,    59,
     105
  };

  const short
  parser::yytable_[] =
  {
      52,   170,    78,    80,    33,   176,   112,    93,    54,   107,
      52,    52,   167,    83,   168,   212,   113,   230,    54,    54,
      68,   129,    72,   213,   145,    94,   130,    60,   164,     7,
      67,    52,    52,   234,   165,    33,   108,   235,    71,    54,
      54,   214,    13,    14,    15,    74,    98,    79,    19,   100,
      20,    84,    21,   156,   281,    84,   149,    69,   235,    73,
     146,   150,   131,   271,   272,   132,   124,   133,    68,   125,
      52,    23,   289,   134,    24,    52,   135,    81,    54,    33,
     236,    94,    82,    54,   106,    25,    26,    62,    28,    29,
     102,   103,    95,   241,    91,    96,   242,    97,   143,   144,
     163,    92,    98,    99,   109,   100,   101,    52,   193,   194,
     195,   108,    94,   136,   110,    54,   137,   126,   138,   127,
     111,   128,   151,    95,   139,   114,    96,   140,    97,   115,
     116,   117,   118,    98,    99,   141,   100,   101,   218,   142,
     217,   119,   120,   121,   122,   123,   160,   161,   152,    52,
     264,   186,   187,   188,   189,   190,    52,    54,   177,   178,
     108,   271,   272,   153,    54,   182,   183,   184,   185,   191,
     192,   157,   158,    -2,     1,   163,   166,     2,     3,     4,
       5,     6,     7,     8,     9,   199,   216,   215,    10,    11,
     221,   219,    12,   223,   224,    13,    14,    15,    16,    17,
      18,    19,   225,    20,   243,    21,   228,    22,   245,   248,
     237,   246,   251,   146,   250,   253,   254,   258,    52,   255,
     266,    52,   259,   268,    23,   269,    54,    24,    52,    54,
     270,   275,   288,    63,    66,   280,    54,   292,    25,    26,
      27,    28,    29,   293,   295,   297,   247,   180,   290,   181,
       0,    87,    89,     0,   231,     0,     0,   282,   284,   285,
     104,   286,     0,     0,     0,     0,    52,    52,    52,     0,
      52,     0,     0,     0,    54,    54,    54,     0,    54,   296,
       0,     0,     0,     0,     0,   298,   299,     0,    52,     0,
       0,    60,     0,     7,    52,    52,    54,     0,     0,     0,
       0,     0,    54,    54,     0,   154,    13,    14,    15,     0,
     159,     0,    19,   162,    20,     0,    21,     0,     0,     0,
     196,     0,     0,   197,     0,    89,   171,   172,   173,     0,
     174,     0,   175,   104,     0,    23,     0,     0,    24,     0,
       0,     0,     0,   179,     0,     0,     0,     0,     0,    25,
      26,    62,    28,    29,     0,     0,     0,     0,     0,     0,
     198,     0,   200,   201,   202,   203,   204,   205,   206,   207,
     208,   209,     0,     0,   210,   211,     0,     0,     0,     0,
       0,     0,     0,     0,   220,     0,     0,     0,     0,     0,
       0,   226,   227,     0,   229,     0,     0,     0,     0,   233,
       0,     0,     0,     0,     0,     0,     0,     0,   104,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   239,   240,    -4,
       1,     0,     0,     2,     3,     4,     5,     6,     7,     8,
       9,     0,     0,   244,    10,    11,     0,     0,    12,     0,
     249,    13,    14,    15,   252,    17,    18,    19,     0,    20,
       0,    21,     0,    22,     0,     0,   233,     0,   256,   257,
       0,     0,     0,   262,    89,     0,     0,   265,     0,     0,
      23,   267,     0,    24,     0,     0,     0,     0,     0,     0,
     278,     0,   279,     0,    25,    26,    27,    28,    29,     0,
       0,     0,   287,     0,     0,     0,     0,     0,   291,     0,
       0,    -3,     1,     0,   294,     2,     3,     4,     5,     6,
       7,     8,     9,     0,     0,     0,    10,    11,     0,     0,
      12,     0,     0,    13,    14,    15,     0,    17,    18,    19,
       0,    20,     0,    21,     0,    22,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,    23,     0,     0,    24,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,    25,    26,    27,    28,
      29,     1,     0,     0,     2,     3,     4,     5,     6,     7,
       8,     9,     0,     0,     0,    10,    11,     0,     0,    12,
     -68,   -68,    13,    14,    15,     0,    17,    18,    75,   -68,
      20,     0,    21,     0,    22,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,    23,     0,     0,    24,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,    25,    26,    27,    28,    29,
       1,     0,     0,     2,     3,     4,     5,     6,     7,     8,
       9,     0,     0,     0,    10,    11,     0,     0,    12,     0,
       0,    13,    14,    15,     0,    17,    18,    19,    83,    20,
       0,    21,     0,    22,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
      23,     0,     0,    24,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,    25,    26,   155,    28,    29,     1,
       0,     0,     2,     3,     4,     5,     6,     7,     8,     9,
       0,     0,     0,    10,    11,     0,     0,    12,     0,     0,
      13,    14,    15,     0,    17,    18,    19,   222,    20,     0,
      21,     0,    22,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,    23,
       0,     0,    24,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,    25,    26,    27,    28,    29,     1,     0,
       0,     2,     3,     4,     5,     6,     7,     8,     9,     0,
       0,     0,    10,    11,     0,   283,    12,     0,     0,    13,
      14,    15,     0,    17,    18,    75,     0,    20,     0,    21,
       0,    22,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,    23,     0,
       0,    24,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,    25,    26,    27,    28,    29,     1,     0,     0,
       2,     3,     4,     5,     6,     7,     8,     9,     0,     0,
       0,    10,    11,     0,     0,    12,     0,     0,    13,    14,
      15,     0,    17,    18,    75,     0,    20,     0,    21,     0,
      22,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,    23,     0,     0,
      24,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,    25,    26,    27,    28,    29,     1,     0,     0,     2,
       3,     4,     5,     6,     7,     8,     9,     0,     0,     0,
      10,    11,     0,     0,    12,     0,     0,    13,    14,    15,
       0,    17,    18,    19,     0,    20,     0,    21,     0,    22,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,    23,     0,     0,    24,
      60,     0,     7,     0,     0,     0,     0,     0,     0,     0,
      25,    26,    27,    28,    29,    13,    14,    15,     0,     0,
      60,    19,     7,    20,     0,    21,   260,     0,     0,     0,
       0,     0,   261,     0,     0,    13,    14,    15,     0,     0,
       0,    19,     0,    20,    23,    21,   276,    24,     0,     0,
       0,     0,   277,     0,     0,     0,     0,     0,    25,    26,
      62,    28,    29,     0,    23,     0,     0,    24,    60,     0,
       7,     0,     0,     0,     0,     0,     0,     0,    25,    26,
      62,    28,    29,    13,    14,    15,     0,     0,    60,    19,
       7,    20,     0,    21,     0,    61,     0,     0,     0,     0,
       0,     0,     0,    13,    14,    15,     0,     0,     0,    19,
       0,    20,    23,    21,    88,    24,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,    25,    26,    62,    28,
      29,     0,    23,     0,     0,    24,    60,     0,     7,     0,
       0,     0,     0,     0,     0,     0,    25,    26,    62,    28,
      29,    13,    14,    15,     0,     0,    60,    19,     7,    20,
     169,    21,     0,     0,     0,     0,     0,     0,     0,     0,
       0,    13,    14,    15,     0,     0,     0,    19,     0,    20,
      23,    21,   232,    24,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,    25,    26,    62,    28,    29,     0,
      23,     0,     0,    24,    60,     0,     7,     0,     0,     0,
       0,     0,     0,     0,    25,    26,    62,    28,    29,    13,
      14,    15,     0,     0,     0,    19,     0,    20,     0,    21,
       0,     0,     0,     0,     0,     0,   238,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,    23,     0,
       0,    24,    60,     0,     7,     0,     0,     0,     0,     0,
       0,     0,    25,    26,    62,    28,    29,    13,    14,    15,
       0,     0,    60,    19,     7,    20,   263,    21,     0,     0,
       0,     0,     0,     0,     0,     0,     0,    13,    14,    15,
       0,     0,     0,    19,     0,    20,    23,    21,     0,    24,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
      25,    26,    62,    28,    29,     0,    23,     0,     0,    24,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
      25,    26,    62,    28,    29
  };

  const short
  parser::yycheck_[] =
  {
       0,    94,    11,    16,     0,   102,    38,    25,     0,    31,
      10,    11,    33,    29,    35,    41,    48,    29,    10,    11,
      30,    32,    30,    49,    31,    30,    37,     7,    29,     9,
      67,    31,    32,    31,    35,    31,    32,    35,     7,    31,
      32,    67,    22,    23,    24,    30,    51,    30,    28,    54,
      30,    67,    32,    75,    31,    67,    69,    67,    35,    67,
      67,    70,    41,    20,    21,    44,    50,    46,    30,    53,
      70,    51,    29,    52,    54,    75,    55,    67,    70,    75,
     177,    30,    30,    75,     0,    65,    66,    67,    68,    69,
      70,    71,    41,    33,    67,    44,    36,    46,    40,    41,
      49,    67,    51,    52,    34,    54,    55,   107,   126,   127,
     128,   107,    30,    41,    34,   107,    44,    43,    46,    45,
      34,    47,    67,    41,    52,    42,    44,    55,    46,    61,
      62,    63,    64,    51,    52,    34,    54,    55,   151,    34,
     149,    56,    57,    58,    59,    60,    40,    41,    67,   149,
     243,   119,   120,   121,   122,   123,   156,   149,    70,    71,
     156,    20,    21,    13,   156,   115,   116,   117,   118,   124,
     125,    27,    17,     0,     1,    49,    31,     4,     5,     6,
       7,     8,     9,    10,    11,    67,    35,    31,    15,    16,
      31,    49,    19,    30,    30,    22,    23,    24,    25,    26,
      27,    28,    31,    30,    30,    32,    31,    34,    68,   218,
      49,    41,   221,    67,    14,    67,    28,    33,   218,   228,
      31,   221,    36,    12,    51,    31,   218,    54,   228,   221,
      31,    33,    49,     2,     3,    33,   228,    33,    65,    66,
      67,    68,    69,    33,    49,    33,   216,   113,   273,   114,
      -1,    20,    21,    -1,   165,    -1,    -1,   266,   267,   268,
      29,   270,    -1,    -1,    -1,    -1,   266,   267,   268,    -1,
     270,    -1,    -1,    -1,   266,   267,   268,    -1,   270,   288,
      -1,    -1,    -1,    -1,    -1,   294,   295,    -1,   288,    -1,
      -1,     7,    -1,     9,   294,   295,   288,    -1,    -1,    -1,
      -1,    -1,   294,   295,    -1,    74,    22,    23,    24,    -1,
      79,    -1,    28,    82,    30,    -1,    32,    -1,    -1,    -1,
      36,    -1,    -1,    39,    -1,    94,    95,    96,    97,    -1,
      99,    -1,   101,   102,    -1,    51,    -1,    -1,    54,    -1,
      -1,    -1,    -1,   112,    -1,    -1,    -1,    -1,    -1,    65,
      66,    67,    68,    69,    -1,    -1,    -1,    -1,    -1,    -1,
     129,    -1,   131,   132,   133,   134,   135,   136,   137,   138,
     139,   140,    -1,    -1,   143,   144,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   153,    -1,    -1,    -1,    -1,    -1,
      -1,   160,   161,    -1,   163,    -1,    -1,    -1,    -1,   168,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   177,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   196,   197,     0,
       1,    -1,    -1,     4,     5,     6,     7,     8,     9,    10,
      11,    -1,    -1,   212,    15,    16,    -1,    -1,    19,    -1,
     219,    22,    23,    24,   223,    26,    27,    28,    -1,    30,
      -1,    32,    -1,    34,    -1,    -1,   235,    -1,   237,   238,
      -1,    -1,    -1,   242,   243,    -1,    -1,   246,    -1,    -1,
      51,   250,    -1,    54,    -1,    -1,    -1,    -1,    -1,    -1,
     259,    -1,   261,    -1,    65,    66,    67,    68,    69,    -1,
      -1,    -1,   271,    -1,    -1,    -1,    -1,    -1,   277,    -1,
      -1,     0,     1,    -1,   283,     4,     5,     6,     7,     8,
       9,    10,    11,    -1,    -1,    -1,    15,    16,    -1,    -1,
      19,    -1,    -1,    22,    23,    24,    -1,    26,    27,    28,
      -1,    30,    -1,    32,    -1,    34,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    51,    -1,    -1,    54,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    65,    66,    67,    68,
      69,     1,    -1,    -1,     4,     5,     6,     7,     8,     9,
      10,    11,    -1,    -1,    -1,    15,    16,    -1,    -1,    19,
      20,    21,    22,    23,    24,    -1,    26,    27,    28,    29,
      30,    -1,    32,    -1,    34,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    51,    -1,    -1,    54,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    65,    66,    67,    68,    69,
       1,    -1,    -1,     4,     5,     6,     7,     8,     9,    10,
      11,    -1,    -1,    -1,    15,    16,    -1,    -1,    19,    -1,
      -1,    22,    23,    24,    -1,    26,    27,    28,    29,    30,
      -1,    32,    -1,    34,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      51,    -1,    -1,    54,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    65,    66,    67,    68,    69,     1,
      -1,    -1,     4,     5,     6,     7,     8,     9,    10,    11,
      -1,    -1,    -1,    15,    16,    -1,    -1,    19,    -1,    -1,
      22,    23,    24,    -1,    26,    27,    28,    29,    30,    -1,
      32,    -1,    34,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    51,
      -1,    -1,    54,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    65,    66,    67,    68,    69,     1,    -1,
      -1,     4,     5,     6,     7,     8,     9,    10,    11,    -1,
      -1,    -1,    15,    16,    -1,    18,    19,    -1,    -1,    22,
      23,    24,    -1,    26,    27,    28,    -1,    30,    -1,    32,
      -1,    34,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    51,    -1,
      -1,    54,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    65,    66,    67,    68,    69,     1,    -1,    -1,
       4,     5,     6,     7,     8,     9,    10,    11,    -1,    -1,
      -1,    15,    16,    -1,    -1,    19,    -1,    -1,    22,    23,
      24,    -1,    26,    27,    28,    -1,    30,    -1,    32,    -1,
      34,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    51,    -1,    -1,
      54,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    65,    66,    67,    68,    69,     1,    -1,    -1,     4,
       5,     6,     7,     8,     9,    10,    11,    -1,    -1,    -1,
      15,    16,    -1,    -1,    19,    -1,    -1,    22,    23,    24,
      -1,    26,    27,    28,    -1,    30,    -1,    32,    -1,    34,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    51,    -1,    -1,    54,
       7,    -1,     9,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      65,    66,    67,    68,    69,    22,    23,    24,    -1,    -1,
       7,    28,     9,    30,    -1,    32,    33,    -1,    -1,    -1,
      -1,    -1,    39,    -1,    -1,    22,    23,    24,    -1,    -1,
      -1,    28,    -1,    30,    51,    32,    33,    54,    -1,    -1,
      -1,    -1,    39,    -1,    -1,    -1,    -1,    -1,    65,    66,
      67,    68,    69,    -1,    51,    -1,    -1,    54,     7,    -1,
       9,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    65,    66,
      67,    68,    69,    22,    23,    24,    -1,    -1,     7,    28,
       9,    30,    -1,    32,    -1,    34,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    22,    23,    24,    -1,    -1,    -1,    28,
      -1,    30,    51,    32,    33,    54,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    65,    66,    67,    68,
      69,    -1,    51,    -1,    -1,    54,     7,    -1,     9,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    65,    66,    67,    68,
      69,    22,    23,    24,    -1,    -1,     7,    28,     9,    30,
      31,    32,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    22,    23,    24,    -1,    -1,    -1,    28,    -1,    30,
      51,    32,    33,    54,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    65,    66,    67,    68,    69,    -1,
      51,    -1,    -1,    54,     7,    -1,     9,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    65,    66,    67,    68,    69,    22,
      23,    24,    -1,    -1,    -1,    28,    -1,    30,    -1,    32,
      -1,    -1,    -1,    -1,    -1,    -1,    39,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    51,    -1,
      -1,    54,     7,    -1,     9,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    65,    66,    67,    68,    69,    22,    23,    24,
      -1,    -1,     7,    28,     9,    30,    31,    32,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    22,    23,    24,
      -1,    -1,    -1,    28,    -1,    30,    51,    32,    -1,    54,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      65,    66,    67,    68,    69,    -1,    51,    -1,    -1,    54,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      65,    66,    67,    68,    69
  };

  const signed char
  parser::yystos_[] =
  {
       0,     1,     4,     5,     6,     7,     8,     9,    10,    11,
      15,    16,    19,    22,    23,    24,    25,    26,    27,    28,
      30,    32,    34,    51,    54,    65,    66,    67,    68,    69,
      73,    74,    75,    76,    77,    78,    79,    80,    84,    85,
      86,    87,    88,    91,    92,    93,    94,    95,    96,    97,
      98,    99,   100,   101,   102,   103,   104,   108,   109,   111,
       7,    34,    67,    91,   100,   102,    91,    67,    30,    67,
      81,     7,    30,    67,    30,    28,    76,   107,   107,    30,
      81,    67,    30,    29,    67,   105,   106,    91,    33,    91,
     110,    67,    67,    98,    30,    41,    44,    46,    51,    52,
      54,    55,    70,    71,    91,   112,     0,    75,    76,    34,
      34,    34,    38,    48,    42,    61,    62,    63,    64,    56,
      57,    58,    59,    60,    50,    53,    43,    45,    47,    32,
      37,    41,    44,    46,    52,    55,    41,    44,    46,    52,
      55,    34,    34,    40,    41,    31,    67,    82,    83,    81,
     107,    67,    67,    13,    91,    67,    75,    27,    17,    91,
      40,    41,    91,    49,    29,    35,    31,    33,    35,    31,
     110,    91,    91,    91,    91,    91,   112,    70,    71,    91,
      93,    94,    95,    95,    95,    95,    96,    96,    96,    96,
      96,    97,    97,    98,    98,    98,    36,    39,    91,    67,
      91,    91,    91,    91,    91,    91,    91,    91,    91,    91,
      91,    91,    41,    49,    67,    31,    35,   107,    81,    49,
      91,    31,    29,    30,    30,    31,    91,    91,    31,    91,
      29,   105,    33,    91,    31,    35,   112,    49,    39,    91,
      91,    33,    36,    30,    91,    68,    41,    82,   107,    91,
      14,   107,    91,    67,    28,   107,    91,    91,    33,    36,
      33,    39,    91,    31,   110,    91,    31,    91,    12,    31,
      31,    20,    21,    89,    90,    33,    33,    39,    91,    91,
      33,    31,   107,    18,   107,   107,   107,    91,    49,    29,
      90,    91,    33,    33,    91,    49,   107,    33,   107,   107
  };

  const signed char
  parser::yyr1_[] =
  {
       0,    72,    73,    73,    73,    74,    75,    75,    76,    76,
      76,    76,    76,    76,    76,    76,    76,    76,    76,    76,
      76,    76,    77,    77,    77,    77,    77,    77,    77,    77,
      77,    77,    77,    77,    77,    77,    77,    78,    78,    78,
      78,    78,    78,    79,    79,    80,    81,    81,    82,    82,
      82,    83,    83,    83,    83,    83,    84,    84,    85,    85,
      85,    86,    86,    87,    88,    89,    89,    90,    90,    90,
      91,    91,    92,    92,    93,    93,    94,    94,    94,    94,
      94,    95,    95,    95,    95,    95,    95,    96,    96,    96,
      97,    97,    97,    97,    98,    98,    99,    99,    99,    99,
     100,   100,   100,   100,   100,   100,   100,   100,   100,   101,
     101,   102,   103,   103,   103,   103,   103,   103,   103,   103,
     103,   104,   104,   104,   105,   106,   106,   107,   107,   108,
     108,   108,   108,   108,   108,   108,   108,   108,   108,   109,
     109,   109,   110,   110,   111,   111,   112,   112,   112,   112
  };

  const signed char
  parser::yyr2_[] =
  {
       0,     2,     0,     2,     1,     2,     1,     2,     3,     2,
       3,     2,     1,     1,     1,     1,     1,     1,     2,     2,
       1,     1,     3,     3,     3,     3,     3,     3,     3,     3,
       3,     3,     3,     3,     3,     3,     3,     4,     4,     2,
       4,     4,     2,     4,     5,     3,     2,     3,     1,     2,
       3,     1,     3,     2,     4,     3,     5,     7,     7,     9,
       7,     5,     6,     7,     7,     1,     2,     4,     3,     3,
       1,     5,     1,     3,     1,     3,     1,     3,     3,     3,
       3,     1,     3,     3,     3,     3,     3,     1,     3,     3,
       1,     3,     3,     3,     1,     2,     1,     1,     1,     1,
       5,     6,     7,     7,     5,     6,     8,     6,     4,     6,
       5,     3,     3,     4,     2,     2,     2,     2,     3,     1,
       1,     2,     3,     4,     3,     1,     3,     1,     3,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     2,
       3,     4,     1,     3,     1,     2,     2,     3,     1,     2
  };


#if YYDEBUG || 1
  // YYTNAME[SYMBOL-NUM] -- String name of the symbol SYMBOL-NUM.
  // First, the terminals, then, starting at \a YYNTOKENS, nonterminals.
  const char*
  const parser::yytname_[] =
  {
  "NA", "error", "\"invalid token\"", "\"break\"", "\"return\"",
  "\"throw\"", "\"let\"", "\"function\"", "\"final\"", "\"false\"",
  "\"for\"", "\"if\"", "\"else\"", "\"from\"", "\"to\"", "\"do\"",
  "\"try\"", "\"catch\"", "\"step\"", "\"switch\"", "\"case\"",
  "\"default\"", "\"nil\"", "\"this\"", "\"true\"", "\"params\"",
  "\"private\"", "\"while\"", "\"{\"", "\"}\"", "\"(\"", "\")\"", "\"[\"",
  "\"]\"", "\";\"", "\",\"", "\"..\"", "\".\"", "\"?\"", "\"^\"", "\"be\"",
  "\"=\"", "\"&&\"", "\"/\"", "\"/=\"", "\"*\"", "\"*=\"", "\"%\"",
  "\"||\"", "\":\"", "\"+\"", "\"++\"", "\"+=\"", "\"-\"", "\"--\"",
  "\"-=\"", "\"<=\"", "\"<\"", "\">=\"", "\">>\"", "\">\"", "\"===\"",
  "\"==\"", "\"!==\"", "\"!=\"", "\"!\"", "NUMBER", "IDENT", "STRING",
  "FORMAT_STRING_START", "FORMAT_STRING_CONTINUE", "FORMAT_STRING_FINAL",
  "$accept", "start", "filehead", "statements", "statement", "assignment",
  "vardecl", "funcdecl", "function", "funchead", "arglist", "argitem",
  "if", "for", "while", "trycatch", "switch", "caselist", "case", "exp01",
  "exp02", "exp03", "exp04", "exp05", "exp06", "exp07", "exp08", "exp09",
  "arrget", "call", "objget", "expp", "obj", "obj_item", "obj_items",
  "codeblock", "value", "array", "explist", "format_string",
  "format_string_match", YY_NULLPTR
  };
#endif


#if YYDEBUG
  const short
  parser::yyrline_[] =
  {
       0,   262,   262,   263,   264,   267,   270,   271,   274,   275,
     276,   277,   278,   279,   280,   281,   282,   283,   284,   285,
     286,   287,   290,   291,   292,   293,   294,   295,   296,   297,
     298,   299,   300,   301,   302,   303,   304,   307,   308,   309,
     310,   311,   312,   315,   316,   319,   322,   323,   326,   327,
     328,   330,   331,   332,   333,   334,   337,   338,   341,   342,
     343,   346,   347,   350,   353,   356,   357,   360,   361,   362,
     364,   365,   367,   368,   370,   371,   373,   374,   375,   376,
     377,   379,   380,   381,   382,   383,   384,   386,   387,   388,
     390,   391,   392,   393,   395,   396,   398,   399,   400,   401,
     403,   404,   405,   406,   407,   408,   409,   410,   411,   413,
     414,   416,   418,   419,   420,   421,   422,   423,   424,   425,
     426,   428,   429,   430,   432,   434,   435,   437,   439,   441,
     442,   443,   444,   445,   446,   447,   448,   449,   450,   452,
     453,   454,   456,   457,   459,   460,   462,   463,   464,   465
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


#line 8 "parser.y"
} } } //  sqf::sqc::bison 
#line 2693 "parser.tab.cc"

#line 467 "parser.y"

#ifdef __GNUG__
    #pragma GCC diagnostic pop
#endif
#ifdef _MSC_VER
    #pragma warning(pop)
#endif

#include "sqc_parser.h"
namespace sqf::sqc::bison
{
     void parser::error (const location_type& loc, const std::string& msg)
     {
          actual.__log(logmessage::sqf::ParseError({ fpath, static_cast<size_t>(loc.begin.line), static_cast<size_t>(loc.begin.column) }, msg));
     }
     inline parser::symbol_type yylex (sqf::sqc::tokenizer& tokenizer)
     {
         auto token = tokenizer.next();
         parser::location_type loc;
         loc.begin.line = static_cast<parser::location_type::counter_type>(token.line);
         loc.begin.column = static_cast<parser::location_type::counter_type>(token.column);
         loc.end.line = static_cast<parser::location_type::counter_type>(token.line);
         loc.end.column = static_cast<parser::location_type::counter_type>(token.column + token.contents.length());

         switch (token.type)
         {
         case tokenizer::etoken::eof: return parser::make_NA(loc);
         case tokenizer::etoken::invalid: return parser::make_NA(loc);
         case tokenizer::etoken::m_line: return yylex(tokenizer);
         case tokenizer::etoken::i_comment_line: return yylex(tokenizer);
         case tokenizer::etoken::i_comment_block: return yylex(tokenizer);
         case tokenizer::etoken::i_whitespace: return yylex(tokenizer);
         
         case tokenizer::etoken::t_be: return parser::make_BE(token, loc);
         case tokenizer::etoken::t_catch: return parser::make_CATCH(loc);
         case tokenizer::etoken::t_case: return parser::make_CASE(loc);
         case tokenizer::etoken::t_default: return parser::make_DEFAULT(loc);
         case tokenizer::etoken::t_do: return parser::make_DO(loc);
         case tokenizer::etoken::t_break: return parser::make_BREAK(loc);
         case tokenizer::etoken::t_else: return parser::make_ELSE(loc);
         case tokenizer::etoken::t_false: return parser::make_FALSE(loc);
         case tokenizer::etoken::t_for: return parser::make_FOR(loc);
         case tokenizer::etoken::t_function: return parser::make_FUNCTION(loc);
         case tokenizer::etoken::t_final: return parser::make_FINAL(loc);
         case tokenizer::etoken::t_from: return parser::make_FROM(loc);
         case tokenizer::etoken::t_if: return parser::make_IF(loc);
         case tokenizer::etoken::t_let: return parser::make_LET(loc);
         case tokenizer::etoken::t_nil: return parser::make_NIL(loc);
         case tokenizer::etoken::t_params: return parser::make_PARAMS(loc);
         case tokenizer::etoken::t_private: return parser::make_PRIVATE(loc);
         case tokenizer::etoken::t_return: return parser::make_RETURN(loc);
         case tokenizer::etoken::t_step: return parser::make_STEP(loc);
         case tokenizer::etoken::t_switch: return parser::make_SWITCH(loc);
         case tokenizer::etoken::t_throw: return parser::make_THROW(loc);
         case tokenizer::etoken::t_try: return parser::make_TRY(loc);
         case tokenizer::etoken::t_this: return parser::make_THIS(loc);
         case tokenizer::etoken::t_true: return parser::make_TRUE(loc);
         case tokenizer::etoken::t_to: return parser::make_TO(loc);
         case tokenizer::etoken::t_while: return parser::make_WHILE(loc);

         case tokenizer::etoken::s_curlyo: return parser::make_CURLYO(loc);
         case tokenizer::etoken::s_curlyc: return parser::make_CURLYC(loc);
         case tokenizer::etoken::s_roundo: return parser::make_ROUNDO(loc);
         case tokenizer::etoken::s_roundc: return parser::make_ROUNDC(loc);
         case tokenizer::etoken::s_edgeo: return parser::make_SQUAREO(loc);
         case tokenizer::etoken::s_edgec: return parser::make_SQUAREC(loc);
         case tokenizer::etoken::s_equalequalequal: return parser::make_EQUALEQUALEQUAL(token, loc);
         case tokenizer::etoken::s_equalequal: return parser::make_EQUALEQUAL(token, loc);
         case tokenizer::etoken::s_equal: return parser::make_EQUAL(token, loc);
         case tokenizer::etoken::s_greaterthenequal: return parser::make_GTEQUAL(token, loc);
         case tokenizer::etoken::s_greaterthengreaterthen: return parser::make_GTGT(token, loc);
         case tokenizer::etoken::s_greaterthen: return parser::make_GT(token, loc);
         case tokenizer::etoken::s_lessthenequal: return parser::make_LTEQUAL(token, loc);
         case tokenizer::etoken::s_lessthen: return parser::make_LT(token, loc);
         case tokenizer::etoken::s_plus: return parser::make_PLUS(token, loc);
         case tokenizer::etoken::s_plusplus: return parser::make_PLUSPLUS(token, loc);
         case tokenizer::etoken::s_plusassign: return parser::make_PLUSASSIGN(token, loc);
         case tokenizer::etoken::s_minus: return parser::make_MINUS(token, loc);
         case tokenizer::etoken::s_minusminus: return parser::make_MINUSMINUS(token, loc);
         case tokenizer::etoken::s_minusassign: return parser::make_MINUSASSIGN(token, loc);
         case tokenizer::etoken::s_notequalequal: return parser::make_EXCLAMATIONMARKEQUALEQUAL(token, loc);
         case tokenizer::etoken::s_notequal: return parser::make_EXCLAMATIONMARKEQUAL(token, loc);
         case tokenizer::etoken::s_exclamationmark: return parser::make_EXCLAMATIONMARK(token, loc);
         case tokenizer::etoken::s_percent: return parser::make_PERCENT(token, loc);
         case tokenizer::etoken::s_star: return parser::make_STAR(token, loc);
         case tokenizer::etoken::s_starassign: return parser::make_STARASSIGN(token, loc);
         case tokenizer::etoken::s_slash: return parser::make_SLASH(token, loc);
         case tokenizer::etoken::s_slashassign: return parser::make_SLASHASSIGN(token, loc);
         case tokenizer::etoken::s_andand: return parser::make_ANDAND(token, loc);
         case tokenizer::etoken::s_oror: return parser::make_VLINEVLINE(token, loc);
         case tokenizer::etoken::s_questionmark: return parser::make_QUESTIONMARK(loc);
         case tokenizer::etoken::s_circumflex: return parser::make_CIRCUMFLEX(loc);
         case tokenizer::etoken::s_colon: return parser::make_COLON(token, loc);
         case tokenizer::etoken::s_semicolon: return parser::make_SEMICOLON(loc);
         case tokenizer::etoken::s_comma: return parser::make_COMMA(loc);
         case tokenizer::etoken::s_dotdot: return parser::make_DOTDOT(loc);
         case tokenizer::etoken::s_dot: return parser::make_DOT(loc);

         case tokenizer::etoken::t_string: return parser::make_STRING(token, loc);
         case tokenizer::etoken::t_ident: return parser::make_IDENT(token, loc);
         case tokenizer::etoken::t_number: return parser::make_NUMBER(token, loc);
         case tokenizer::etoken::t_formatted_string_start: return parser::make_FORMAT_STRING_START(token, loc);
         case tokenizer::etoken::t_formatted_string_continue: return parser::make_FORMAT_STRING_CONTINUE(token, loc);
         case tokenizer::etoken::t_formatted_string_final: return parser::make_FORMAT_STRING_FINAL(token, loc);
         default:
             return parser::make_NA(loc);
         }
     }
}
