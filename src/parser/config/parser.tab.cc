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
#line 100 "parser.y"

    
    #include "../../runtime/runtime.h"
     namespace sqf::parser::config::bison
     {
          // Return the next token.
          parser::symbol_type yylex (::sqf::parser::config::tokenizer&);
     }

#line 72 "parser.tab.cc"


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
namespace sqf { namespace parser { namespace config { namespace bison  {
#line 165 "parser.tab.cc"

  /// Build a parser object.
  parser::parser (::sqf::parser::config::tokenizer &tokenizer_yyarg, ::sqf::parser::config::bison::astnode& result_yyarg, ::sqf::parser::config::parser& actual_yyarg)
#if YYDEBUG
    : yydebug_ (false),
      yycdebug_ (&std::cerr),
#else
    :
#endif
      tokenizer (tokenizer_yyarg),
      result (result_yyarg),
      actual (actual_yyarg)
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
      case symbol_kind::S_topstatements: // topstatements
      case symbol_kind::S_topstatement: // topstatement
      case symbol_kind::S_statements: // statements
      case symbol_kind::S_statement: // statement
      case symbol_kind::S_classdef: // classdef
      case symbol_kind::S_deleteclass: // deleteclass
      case symbol_kind::S_classbody: // classbody
      case symbol_kind::S_field: // field
      case symbol_kind::S_ident: // ident
      case symbol_kind::S_string: // string
      case symbol_kind::S_number: // number
      case symbol_kind::S_array: // array
      case symbol_kind::S_arrayvalue: // arrayvalue
      case symbol_kind::S_arrayvaluelist: // arrayvaluelist
      case symbol_kind::S_anyval: // anyval
      case symbol_kind::S_anyarr: // anyarr
      case symbol_kind::S_anyp: // anyp
      case symbol_kind::S_anyarray: // anyarray
      case symbol_kind::S_anyvalue: // anyvalue
        value.YY_MOVE_OR_COPY< ::sqf::parser::config::bison::astnode > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_DELETE: // "delete"
      case symbol_kind::S_CLASS: // "class"
      case symbol_kind::S_CURLYO: // "{"
      case symbol_kind::S_CURLYC: // "}"
      case symbol_kind::S_ROUNDO: // "("
      case symbol_kind::S_ROUNDC: // ")"
      case symbol_kind::S_SQUAREO: // "["
      case symbol_kind::S_SQUAREC: // "]"
      case symbol_kind::S_COLON: // ":"
      case symbol_kind::S_SEMICOLON: // ";"
      case symbol_kind::S_COMMA: // ","
      case symbol_kind::S_PLUSEQUAL: // "+="
      case symbol_kind::S_EQUAL: // "="
      case symbol_kind::S_IDENT: // IDENT
      case symbol_kind::S_NUMBER: // NUMBER
      case symbol_kind::S_HEXNUMBER: // HEXNUMBER
      case symbol_kind::S_STRING: // STRING
      case symbol_kind::S_ANY: // ANY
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
      case symbol_kind::S_topstatements: // topstatements
      case symbol_kind::S_topstatement: // topstatement
      case symbol_kind::S_statements: // statements
      case symbol_kind::S_statement: // statement
      case symbol_kind::S_classdef: // classdef
      case symbol_kind::S_deleteclass: // deleteclass
      case symbol_kind::S_classbody: // classbody
      case symbol_kind::S_field: // field
      case symbol_kind::S_ident: // ident
      case symbol_kind::S_string: // string
      case symbol_kind::S_number: // number
      case symbol_kind::S_array: // array
      case symbol_kind::S_arrayvalue: // arrayvalue
      case symbol_kind::S_arrayvaluelist: // arrayvaluelist
      case symbol_kind::S_anyval: // anyval
      case symbol_kind::S_anyarr: // anyarr
      case symbol_kind::S_anyp: // anyp
      case symbol_kind::S_anyarray: // anyarray
      case symbol_kind::S_anyvalue: // anyvalue
        value.move< ::sqf::parser::config::bison::astnode > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_DELETE: // "delete"
      case symbol_kind::S_CLASS: // "class"
      case symbol_kind::S_CURLYO: // "{"
      case symbol_kind::S_CURLYC: // "}"
      case symbol_kind::S_ROUNDO: // "("
      case symbol_kind::S_ROUNDC: // ")"
      case symbol_kind::S_SQUAREO: // "["
      case symbol_kind::S_SQUAREC: // "]"
      case symbol_kind::S_COLON: // ":"
      case symbol_kind::S_SEMICOLON: // ";"
      case symbol_kind::S_COMMA: // ","
      case symbol_kind::S_PLUSEQUAL: // "+="
      case symbol_kind::S_EQUAL: // "="
      case symbol_kind::S_IDENT: // IDENT
      case symbol_kind::S_NUMBER: // NUMBER
      case symbol_kind::S_HEXNUMBER: // HEXNUMBER
      case symbol_kind::S_STRING: // STRING
      case symbol_kind::S_ANY: // ANY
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
      case symbol_kind::S_topstatements: // topstatements
      case symbol_kind::S_topstatement: // topstatement
      case symbol_kind::S_statements: // statements
      case symbol_kind::S_statement: // statement
      case symbol_kind::S_classdef: // classdef
      case symbol_kind::S_deleteclass: // deleteclass
      case symbol_kind::S_classbody: // classbody
      case symbol_kind::S_field: // field
      case symbol_kind::S_ident: // ident
      case symbol_kind::S_string: // string
      case symbol_kind::S_number: // number
      case symbol_kind::S_array: // array
      case symbol_kind::S_arrayvalue: // arrayvalue
      case symbol_kind::S_arrayvaluelist: // arrayvaluelist
      case symbol_kind::S_anyval: // anyval
      case symbol_kind::S_anyarr: // anyarr
      case symbol_kind::S_anyp: // anyp
      case symbol_kind::S_anyarray: // anyarray
      case symbol_kind::S_anyvalue: // anyvalue
        value.copy< ::sqf::parser::config::bison::astnode > (that.value);
        break;

      case symbol_kind::S_DELETE: // "delete"
      case symbol_kind::S_CLASS: // "class"
      case symbol_kind::S_CURLYO: // "{"
      case symbol_kind::S_CURLYC: // "}"
      case symbol_kind::S_ROUNDO: // "("
      case symbol_kind::S_ROUNDC: // ")"
      case symbol_kind::S_SQUAREO: // "["
      case symbol_kind::S_SQUAREC: // "]"
      case symbol_kind::S_COLON: // ":"
      case symbol_kind::S_SEMICOLON: // ";"
      case symbol_kind::S_COMMA: // ","
      case symbol_kind::S_PLUSEQUAL: // "+="
      case symbol_kind::S_EQUAL: // "="
      case symbol_kind::S_IDENT: // IDENT
      case symbol_kind::S_NUMBER: // NUMBER
      case symbol_kind::S_HEXNUMBER: // HEXNUMBER
      case symbol_kind::S_STRING: // STRING
      case symbol_kind::S_ANY: // ANY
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
      case symbol_kind::S_topstatements: // topstatements
      case symbol_kind::S_topstatement: // topstatement
      case symbol_kind::S_statements: // statements
      case symbol_kind::S_statement: // statement
      case symbol_kind::S_classdef: // classdef
      case symbol_kind::S_deleteclass: // deleteclass
      case symbol_kind::S_classbody: // classbody
      case symbol_kind::S_field: // field
      case symbol_kind::S_ident: // ident
      case symbol_kind::S_string: // string
      case symbol_kind::S_number: // number
      case symbol_kind::S_array: // array
      case symbol_kind::S_arrayvalue: // arrayvalue
      case symbol_kind::S_arrayvaluelist: // arrayvaluelist
      case symbol_kind::S_anyval: // anyval
      case symbol_kind::S_anyarr: // anyarr
      case symbol_kind::S_anyp: // anyp
      case symbol_kind::S_anyarray: // anyarray
      case symbol_kind::S_anyvalue: // anyvalue
        value.move< ::sqf::parser::config::bison::astnode > (that.value);
        break;

      case symbol_kind::S_DELETE: // "delete"
      case symbol_kind::S_CLASS: // "class"
      case symbol_kind::S_CURLYO: // "{"
      case symbol_kind::S_CURLYC: // "}"
      case symbol_kind::S_ROUNDO: // "("
      case symbol_kind::S_ROUNDC: // ")"
      case symbol_kind::S_SQUAREO: // "["
      case symbol_kind::S_SQUAREC: // "]"
      case symbol_kind::S_COLON: // ":"
      case symbol_kind::S_SEMICOLON: // ";"
      case symbol_kind::S_COMMA: // ","
      case symbol_kind::S_PLUSEQUAL: // "+="
      case symbol_kind::S_EQUAL: // "="
      case symbol_kind::S_IDENT: // IDENT
      case symbol_kind::S_NUMBER: // NUMBER
      case symbol_kind::S_HEXNUMBER: // HEXNUMBER
      case symbol_kind::S_STRING: // STRING
      case symbol_kind::S_ANY: // ANY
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
      case symbol_kind::S_topstatements: // topstatements
      case symbol_kind::S_topstatement: // topstatement
      case symbol_kind::S_statements: // statements
      case symbol_kind::S_statement: // statement
      case symbol_kind::S_classdef: // classdef
      case symbol_kind::S_deleteclass: // deleteclass
      case symbol_kind::S_classbody: // classbody
      case symbol_kind::S_field: // field
      case symbol_kind::S_ident: // ident
      case symbol_kind::S_string: // string
      case symbol_kind::S_number: // number
      case symbol_kind::S_array: // array
      case symbol_kind::S_arrayvalue: // arrayvalue
      case symbol_kind::S_arrayvaluelist: // arrayvaluelist
      case symbol_kind::S_anyval: // anyval
      case symbol_kind::S_anyarr: // anyarr
      case symbol_kind::S_anyp: // anyp
      case symbol_kind::S_anyarray: // anyarray
      case symbol_kind::S_anyvalue: // anyvalue
        yylhs.value.emplace< ::sqf::parser::config::bison::astnode > ();
        break;

      case symbol_kind::S_DELETE: // "delete"
      case symbol_kind::S_CLASS: // "class"
      case symbol_kind::S_CURLYO: // "{"
      case symbol_kind::S_CURLYC: // "}"
      case symbol_kind::S_ROUNDO: // "("
      case symbol_kind::S_ROUNDC: // ")"
      case symbol_kind::S_SQUAREO: // "["
      case symbol_kind::S_SQUAREC: // "]"
      case symbol_kind::S_COLON: // ":"
      case symbol_kind::S_SEMICOLON: // ";"
      case symbol_kind::S_COMMA: // ","
      case symbol_kind::S_PLUSEQUAL: // "+="
      case symbol_kind::S_EQUAL: // "="
      case symbol_kind::S_IDENT: // IDENT
      case symbol_kind::S_NUMBER: // NUMBER
      case symbol_kind::S_HEXNUMBER: // HEXNUMBER
      case symbol_kind::S_STRING: // STRING
      case symbol_kind::S_ANY: // ANY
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
#line 158 "parser.y"
                                                        { result = ::sqf::parser::config::bison::astnode{}; }
#line 776 "parser.tab.cc"
    break;

  case 3: // start: topstatements
#line 159 "parser.y"
                                                        { result = ::sqf::parser::config::bison::astnode{}; result.append(yystack_[0].value.as < ::sqf::parser::config::bison::astnode > ()); }
#line 782 "parser.tab.cc"
    break;

  case 4: // start: separators
#line 160 "parser.y"
                                                        { result = ::sqf::parser::config::bison::astnode{}; }
#line 788 "parser.tab.cc"
    break;

  case 5: // start: separators topstatements
#line 161 "parser.y"
                                                        { result = ::sqf::parser::config::bison::astnode{}; result.append(yystack_[0].value.as < ::sqf::parser::config::bison::astnode > ()); }
#line 794 "parser.tab.cc"
    break;

  case 8: // topstatements: topstatement
#line 166 "parser.y"
                                                        { yylhs.value.as < ::sqf::parser::config::bison::astnode > () = ::sqf::parser::config::bison::astnode{ astkind::STATEMENTS }; yylhs.value.as < ::sqf::parser::config::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::config::bison::astnode > ()); }
#line 800 "parser.tab.cc"
    break;

  case 9: // topstatements: topstatements separators
#line 167 "parser.y"
                                                        { yylhs.value.as < ::sqf::parser::config::bison::astnode > () = yystack_[1].value.as < ::sqf::parser::config::bison::astnode > (); }
#line 806 "parser.tab.cc"
    break;

  case 10: // topstatements: topstatements separators topstatement
#line 168 "parser.y"
                                                        { yylhs.value.as < ::sqf::parser::config::bison::astnode > () = yystack_[2].value.as < ::sqf::parser::config::bison::astnode > (); yylhs.value.as < ::sqf::parser::config::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::config::bison::astnode > ()); }
#line 812 "parser.tab.cc"
    break;

  case 11: // topstatement: classdef
#line 170 "parser.y"
                                                        { yylhs.value.as < ::sqf::parser::config::bison::astnode > () = yystack_[0].value.as < ::sqf::parser::config::bison::astnode > (); }
#line 818 "parser.tab.cc"
    break;

  case 12: // topstatement: deleteclass
#line 171 "parser.y"
                                                        { yylhs.value.as < ::sqf::parser::config::bison::astnode > () = yystack_[0].value.as < ::sqf::parser::config::bison::astnode > (); }
#line 824 "parser.tab.cc"
    break;

  case 13: // statements: statement
#line 173 "parser.y"
                                                        { yylhs.value.as < ::sqf::parser::config::bison::astnode > () = ::sqf::parser::config::bison::astnode{ astkind::STATEMENTS }; yylhs.value.as < ::sqf::parser::config::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::config::bison::astnode > ()); }
#line 830 "parser.tab.cc"
    break;

  case 14: // statements: statements separators
#line 174 "parser.y"
                                                        { yylhs.value.as < ::sqf::parser::config::bison::astnode > () = yystack_[1].value.as < ::sqf::parser::config::bison::astnode > (); }
#line 836 "parser.tab.cc"
    break;

  case 15: // statements: statements separators statement
#line 175 "parser.y"
                                                        { yylhs.value.as < ::sqf::parser::config::bison::astnode > () = yystack_[2].value.as < ::sqf::parser::config::bison::astnode > (); yylhs.value.as < ::sqf::parser::config::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::config::bison::astnode > ()); }
#line 842 "parser.tab.cc"
    break;

  case 16: // statement: classdef
#line 177 "parser.y"
                                                        { yylhs.value.as < ::sqf::parser::config::bison::astnode > () = yystack_[0].value.as < ::sqf::parser::config::bison::astnode > (); }
#line 848 "parser.tab.cc"
    break;

  case 17: // statement: field
#line 178 "parser.y"
                                                        { yylhs.value.as < ::sqf::parser::config::bison::astnode > () = yystack_[0].value.as < ::sqf::parser::config::bison::astnode > (); }
#line 854 "parser.tab.cc"
    break;

  case 18: // statement: deleteclass
#line 179 "parser.y"
                                                        { yylhs.value.as < ::sqf::parser::config::bison::astnode > () = yystack_[0].value.as < ::sqf::parser::config::bison::astnode > (); }
#line 860 "parser.tab.cc"
    break;

  case 19: // classdef: "class" ident
#line 182 "parser.y"
                                                        { yylhs.value.as < ::sqf::parser::config::bison::astnode > () = ::sqf::parser::config::bison::astnode{ astkind::CLASS_DEF, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < ::sqf::parser::config::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::config::bison::astnode > ()); }
#line 866 "parser.tab.cc"
    break;

  case 20: // classdef: "class" ident ":" ident
#line 183 "parser.y"
                                                        { yylhs.value.as < ::sqf::parser::config::bison::astnode > () = ::sqf::parser::config::bison::astnode{ astkind::CLASS_DEF_EXT, yystack_[3].value.as < tokenizer::token > () }; yylhs.value.as < ::sqf::parser::config::bison::astnode > ().append(yystack_[2].value.as < ::sqf::parser::config::bison::astnode > ()); yylhs.value.as < ::sqf::parser::config::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::config::bison::astnode > ()); }
#line 872 "parser.tab.cc"
    break;

  case 21: // classdef: "class" ident classbody
#line 184 "parser.y"
                                                        { yylhs.value.as < ::sqf::parser::config::bison::astnode > () = ::sqf::parser::config::bison::astnode{ astkind::CLASS, yystack_[2].value.as < tokenizer::token > () }; yylhs.value.as < ::sqf::parser::config::bison::astnode > ().append(yystack_[1].value.as < ::sqf::parser::config::bison::astnode > ()); yylhs.value.as < ::sqf::parser::config::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::config::bison::astnode > ()); }
#line 878 "parser.tab.cc"
    break;

  case 22: // classdef: "class" ident ":" ident classbody
#line 185 "parser.y"
                                                        { yylhs.value.as < ::sqf::parser::config::bison::astnode > () = ::sqf::parser::config::bison::astnode{ astkind::CLASS_EXT, yystack_[4].value.as < tokenizer::token > () }; yylhs.value.as < ::sqf::parser::config::bison::astnode > ().append(yystack_[3].value.as < ::sqf::parser::config::bison::astnode > ()); yylhs.value.as < ::sqf::parser::config::bison::astnode > ().append(yystack_[1].value.as < ::sqf::parser::config::bison::astnode > ()); yylhs.value.as < ::sqf::parser::config::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::config::bison::astnode > ()); }
#line 884 "parser.tab.cc"
    break;

  case 23: // deleteclass: "delete" ident
#line 187 "parser.y"
                                                        { yylhs.value.as < ::sqf::parser::config::bison::astnode > () = ::sqf::parser::config::bison::astnode{ astkind::DELETE_CLASS, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < ::sqf::parser::config::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::config::bison::astnode > ()); }
#line 890 "parser.tab.cc"
    break;

  case 24: // classbody: "{" "}"
#line 190 "parser.y"
                                                        { yylhs.value.as < ::sqf::parser::config::bison::astnode > () = ::sqf::parser::config::bison::astnode{ astkind::STATEMENTS }; }
#line 896 "parser.tab.cc"
    break;

  case 25: // classbody: "{" statements "}"
#line 191 "parser.y"
                                                        { yylhs.value.as < ::sqf::parser::config::bison::astnode > () = yystack_[1].value.as < ::sqf::parser::config::bison::astnode > (); }
#line 902 "parser.tab.cc"
    break;

  case 26: // field: ident "=" anyvalue
#line 195 "parser.y"
     {
         yylhs.value.as < ::sqf::parser::config::bison::astnode > () = ::sqf::parser::config::bison::astnode{ astkind::FIELD, yystack_[1].value.as < tokenizer::token > () };
         yylhs.value.as < ::sqf::parser::config::bison::astnode > ().append(yystack_[2].value.as < ::sqf::parser::config::bison::astnode > ());
         if (yystack_[0].value.as < ::sqf::parser::config::bison::astnode > ().children.size() == 1 && yystack_[0].value.as < ::sqf::parser::config::bison::astnode > ().children[0].kind != astkind::ANY)
         {
            yylhs.value.as < ::sqf::parser::config::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::config::bison::astnode > ().children[0]);
         }
         else
         {
            yylhs.value.as < ::sqf::parser::config::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::config::bison::astnode > ());
         }
     }
#line 919 "parser.tab.cc"
    break;

  case 27: // field: ident "[" "]" "=" array
#line 207 "parser.y"
                                                        { yylhs.value.as < ::sqf::parser::config::bison::astnode > () = ::sqf::parser::config::bison::astnode{ astkind::FIELD_ARRAY, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < ::sqf::parser::config::bison::astnode > ().append(yystack_[4].value.as < ::sqf::parser::config::bison::astnode > ()); yylhs.value.as < ::sqf::parser::config::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::config::bison::astnode > ()); }
#line 925 "parser.tab.cc"
    break;

  case 28: // field: ident "[" "]" "+=" array
#line 208 "parser.y"
                                                        { yylhs.value.as < ::sqf::parser::config::bison::astnode > () = ::sqf::parser::config::bison::astnode{ astkind::FIELD_ARRAY_APPEND, yystack_[1].value.as < tokenizer::token > () }; yylhs.value.as < ::sqf::parser::config::bison::astnode > ().append(yystack_[4].value.as < ::sqf::parser::config::bison::astnode > ()); yylhs.value.as < ::sqf::parser::config::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::config::bison::astnode > ()); }
#line 931 "parser.tab.cc"
    break;

  case 29: // ident: IDENT
#line 211 "parser.y"
                                                        { yylhs.value.as < ::sqf::parser::config::bison::astnode > () = ::sqf::parser::config::bison::astnode{ astkind::IDENT, yystack_[0].value.as < tokenizer::token > () }; }
#line 937 "parser.tab.cc"
    break;

  case 30: // string: STRING
#line 213 "parser.y"
                                                        { yylhs.value.as < ::sqf::parser::config::bison::astnode > () = ::sqf::parser::config::bison::astnode{ astkind::STRING, yystack_[0].value.as < tokenizer::token > () }; }
#line 943 "parser.tab.cc"
    break;

  case 31: // number: NUMBER
#line 215 "parser.y"
                                                        { yylhs.value.as < ::sqf::parser::config::bison::astnode > () = ::sqf::parser::config::bison::astnode{ astkind::NUMBER_DECIMAL, yystack_[0].value.as < tokenizer::token > () }; }
#line 949 "parser.tab.cc"
    break;

  case 32: // number: HEXNUMBER
#line 216 "parser.y"
                                                        { yylhs.value.as < ::sqf::parser::config::bison::astnode > () = ::sqf::parser::config::bison::astnode{ astkind::NUMBER_HEXADECIMAL, yystack_[0].value.as < tokenizer::token > () }; }
#line 955 "parser.tab.cc"
    break;

  case 33: // array: "{" "}"
#line 218 "parser.y"
                                                        { yylhs.value.as < ::sqf::parser::config::bison::astnode > () = ::sqf::parser::config::bison::astnode{ astkind::ARRAY }; }
#line 961 "parser.tab.cc"
    break;

  case 34: // array: "{" arrayvaluelist "}"
#line 219 "parser.y"
                                                        { yylhs.value.as < ::sqf::parser::config::bison::astnode > () = yystack_[1].value.as < ::sqf::parser::config::bison::astnode > (); }
#line 967 "parser.tab.cc"
    break;

  case 35: // arrayvalue: array
#line 221 "parser.y"
                                                        { yylhs.value.as < ::sqf::parser::config::bison::astnode > () = yystack_[0].value.as < ::sqf::parser::config::bison::astnode > (); }
#line 973 "parser.tab.cc"
    break;

  case 36: // arrayvalue: anyarray
#line 223 "parser.y"
          {
              if (yystack_[0].value.as < ::sqf::parser::config::bison::astnode > ().children.size() == 1 && yystack_[0].value.as < ::sqf::parser::config::bison::astnode > ().children[0].kind != astkind::ANY)
              {
                 yylhs.value.as < ::sqf::parser::config::bison::astnode > () = yystack_[0].value.as < ::sqf::parser::config::bison::astnode > ().children[0];
              }
              else
              {
                 yylhs.value.as < ::sqf::parser::config::bison::astnode > () = yystack_[0].value.as < ::sqf::parser::config::bison::astnode > ();
              }
          }
#line 988 "parser.tab.cc"
    break;

  case 37: // arrayvaluelist: arrayvalue
#line 234 "parser.y"
                                                        { yylhs.value.as < ::sqf::parser::config::bison::astnode > () = ::sqf::parser::config::bison::astnode{ astkind::ARRAY }; yylhs.value.as < ::sqf::parser::config::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::config::bison::astnode > ()); }
#line 994 "parser.tab.cc"
    break;

  case 38: // arrayvaluelist: arrayvaluelist "," arrayvalue
#line 235 "parser.y"
                                                        { yylhs.value.as < ::sqf::parser::config::bison::astnode > () = yystack_[2].value.as < ::sqf::parser::config::bison::astnode > (); yylhs.value.as < ::sqf::parser::config::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::config::bison::astnode > ()); }
#line 1000 "parser.tab.cc"
    break;

  case 39: // anyval: anyp
#line 237 "parser.y"
                                                        { yylhs.value.as < ::sqf::parser::config::bison::astnode > () = yystack_[0].value.as < ::sqf::parser::config::bison::astnode > (); }
#line 1006 "parser.tab.cc"
    break;

  case 40: // anyval: "{"
#line 238 "parser.y"
                                                        { yylhs.value.as < ::sqf::parser::config::bison::astnode > () = ::sqf::parser::config::bison::astnode{ astkind::ANY, yystack_[0].value.as < tokenizer::token > () }; }
#line 1012 "parser.tab.cc"
    break;

  case 41: // anyval: "}"
#line 239 "parser.y"
                                                        { yylhs.value.as < ::sqf::parser::config::bison::astnode > () = ::sqf::parser::config::bison::astnode{ astkind::ANY, yystack_[0].value.as < tokenizer::token > () }; }
#line 1018 "parser.tab.cc"
    break;

  case 42: // anyval: ","
#line 240 "parser.y"
                                                        { yylhs.value.as < ::sqf::parser::config::bison::astnode > () = ::sqf::parser::config::bison::astnode{ astkind::ANY, yystack_[0].value.as < tokenizer::token > () }; }
#line 1024 "parser.tab.cc"
    break;

  case 43: // anyarr: anyp
#line 242 "parser.y"
                                                        { yylhs.value.as < ::sqf::parser::config::bison::astnode > () = yystack_[0].value.as < ::sqf::parser::config::bison::astnode > (); }
#line 1030 "parser.tab.cc"
    break;

  case 44: // anyp: "class"
#line 244 "parser.y"
                                                        { yylhs.value.as < ::sqf::parser::config::bison::astnode > () = ::sqf::parser::config::bison::astnode{ astkind::ANY, yystack_[0].value.as < tokenizer::token > () }; }
#line 1036 "parser.tab.cc"
    break;

  case 45: // anyp: "delete"
#line 245 "parser.y"
                                                        { yylhs.value.as < ::sqf::parser::config::bison::astnode > () = ::sqf::parser::config::bison::astnode{ astkind::ANY, yystack_[0].value.as < tokenizer::token > () }; }
#line 1042 "parser.tab.cc"
    break;

  case 46: // anyp: number
#line 246 "parser.y"
                                                        { yylhs.value.as < ::sqf::parser::config::bison::astnode > () = yystack_[0].value.as < ::sqf::parser::config::bison::astnode > (); }
#line 1048 "parser.tab.cc"
    break;

  case 47: // anyp: string
#line 247 "parser.y"
                                                        { yylhs.value.as < ::sqf::parser::config::bison::astnode > () = yystack_[0].value.as < ::sqf::parser::config::bison::astnode > (); }
#line 1054 "parser.tab.cc"
    break;

  case 48: // anyp: ident
#line 248 "parser.y"
                                                        { yylhs.value.as < ::sqf::parser::config::bison::astnode > () = yystack_[0].value.as < ::sqf::parser::config::bison::astnode > (); }
#line 1060 "parser.tab.cc"
    break;

  case 49: // anyp: "["
#line 249 "parser.y"
                                                        { yylhs.value.as < ::sqf::parser::config::bison::astnode > () = ::sqf::parser::config::bison::astnode{ astkind::ANY, yystack_[0].value.as < tokenizer::token > () }; }
#line 1066 "parser.tab.cc"
    break;

  case 50: // anyp: "]"
#line 250 "parser.y"
                                                        { yylhs.value.as < ::sqf::parser::config::bison::astnode > () = ::sqf::parser::config::bison::astnode{ astkind::ANY, yystack_[0].value.as < tokenizer::token > () }; }
#line 1072 "parser.tab.cc"
    break;

  case 51: // anyp: ":"
#line 251 "parser.y"
                                                        { yylhs.value.as < ::sqf::parser::config::bison::astnode > () = ::sqf::parser::config::bison::astnode{ astkind::ANY, yystack_[0].value.as < tokenizer::token > () }; }
#line 1078 "parser.tab.cc"
    break;

  case 52: // anyp: "="
#line 252 "parser.y"
                                                        { yylhs.value.as < ::sqf::parser::config::bison::astnode > () = ::sqf::parser::config::bison::astnode{ astkind::ANY, yystack_[0].value.as < tokenizer::token > () }; }
#line 1084 "parser.tab.cc"
    break;

  case 53: // anyp: ANY
#line 253 "parser.y"
                                                        { yylhs.value.as < ::sqf::parser::config::bison::astnode > () = ::sqf::parser::config::bison::astnode{ astkind::ANY, yystack_[0].value.as < tokenizer::token > () }; }
#line 1090 "parser.tab.cc"
    break;

  case 54: // anyarray: anyarr
#line 255 "parser.y"
                                                        { yylhs.value.as < ::sqf::parser::config::bison::astnode > () = ::sqf::parser::config::bison::astnode{ astkind::ANYSTRING }; yylhs.value.as < ::sqf::parser::config::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::config::bison::astnode > ()); }
#line 1096 "parser.tab.cc"
    break;

  case 55: // anyarray: anyarray anyarr
#line 256 "parser.y"
                                                        { yylhs.value.as < ::sqf::parser::config::bison::astnode > () = yystack_[1].value.as < ::sqf::parser::config::bison::astnode > (); yylhs.value.as < ::sqf::parser::config::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::config::bison::astnode > ()); }
#line 1102 "parser.tab.cc"
    break;

  case 56: // anyvalue: anyval
#line 258 "parser.y"
                                                        { yylhs.value.as < ::sqf::parser::config::bison::astnode > () = ::sqf::parser::config::bison::astnode{ astkind::ANYSTRING }; yylhs.value.as < ::sqf::parser::config::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::config::bison::astnode > ()); }
#line 1108 "parser.tab.cc"
    break;

  case 57: // anyvalue: anyvalue anyval
#line 259 "parser.y"
                                                        { yylhs.value.as < ::sqf::parser::config::bison::astnode > () = yystack_[1].value.as < ::sqf::parser::config::bison::astnode > (); yylhs.value.as < ::sqf::parser::config::bison::astnode > ().append(yystack_[0].value.as < ::sqf::parser::config::bison::astnode > ()); }
#line 1114 "parser.tab.cc"
    break;


#line 1118 "parser.tab.cc"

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


  const signed char parser::yypact_ninf_ = -30;

  const signed char parser::yytable_ninf_ = -1;

  const signed char
  parser::yypact_[] =
  {
      71,   -30,   -14,   -14,   -30,    11,    64,    22,   -30,   -30,
     -30,   -30,   -30,     0,   -30,   -30,    22,    64,    81,   -14,
     -30,   -30,   -30,    45,   -30,   -30,   -30,   -30,    41,    33,
     -30,    86,    42,    26,   -30,   -30,    77,   -30,   -30,   -30,
     -30,   -30,   -30,   -30,   -30,   -30,   -30,   -30,   -30,   -30,
     -30,   -30,   -30,   -30,   -30,    26,    53,    53,   -30,     3,
     -30,   -30,   -30,   -30,   -30,    20,   -30,   -30,    62,   -30,
      44,   -30,   -30
  };

  const signed char
  parser::yydefact_[] =
  {
       0,     2,     0,     0,     6,     0,     4,     3,     8,    11,
      12,    29,    23,    19,     1,     7,     5,     9,     0,     0,
      21,    10,    24,     0,    13,    16,    18,    17,     0,    20,
      25,    14,     0,     0,    22,    15,     0,    45,    44,    40,
      41,    49,    50,    51,    42,    52,    31,    32,    30,    53,
      48,    47,    46,    56,    39,    26,     0,     0,    57,     0,
      28,    27,    33,    35,    37,     0,    54,    43,    36,    34,
       0,    55,    38
  };

  const signed char
  parser::yypgoto_[] =
  {
     -30,   -30,     2,    83,    70,   -30,    39,   -13,    10,    67,
     -30,    -2,   -30,   -30,    38,    27,   -30,    46,    32,   -29,
     -30,   -30
  };

  const signed char
  parser::yydefgoto_[] =
  {
       0,     5,    17,     7,     8,    23,    24,     9,    10,    20,
      27,    50,    51,    52,    63,    64,    65,    53,    66,    67,
      68,    55
  };

  const signed char
  parser::yytable_[] =
  {
      12,    13,     6,    11,    54,    25,    18,    37,    38,    59,
      62,    14,    19,    41,    42,    43,    28,    29,    25,    45,
      11,    46,    47,    48,    49,    31,    54,    69,    26,    28,
      37,    38,    39,    40,    70,     4,    41,    42,    43,    18,
      44,    26,    45,    11,    46,    47,    48,    49,    37,    38,
      59,    32,    30,    36,    41,    42,    43,    33,     4,    59,
      45,    11,    46,    47,    48,    49,    37,    38,     2,     3,
      35,     1,    41,    42,    43,     2,     3,    15,    45,    11,
      46,    47,    48,    49,     4,     2,     3,    21,    22,    16,
       2,     3,    56,    57,    60,    61,    34,    72,    11,    15,
      71,    58,     0,    11
  };

  const signed char
  parser::yycheck_[] =
  {
       2,     3,     0,    17,    33,    18,     6,     4,     5,     6,
       7,     0,    12,    10,    11,    12,    18,    19,    31,    16,
      17,    18,    19,    20,    21,    23,    55,     7,    18,    31,
       4,     5,     6,     7,    14,    13,    10,    11,    12,     6,
      14,    31,    16,    17,    18,    19,    20,    21,     4,     5,
       6,    10,     7,    11,    10,    11,    12,    16,    13,     6,
      16,    17,    18,    19,    20,    21,     4,     5,     4,     5,
      31,     0,    10,    11,    12,     4,     5,    13,    16,    17,
      18,    19,    20,    21,    13,     4,     5,    17,     7,     6,
       4,     5,    15,    16,    56,    57,    29,    70,    17,    13,
      68,    55,    -1,    17
  };

  const signed char
  parser::yystos_[] =
  {
       0,     0,     4,     5,    13,    23,    24,    25,    26,    29,
      30,    17,    33,    33,     0,    13,    25,    24,     6,    12,
      31,    26,     7,    27,    28,    29,    30,    32,    33,    33,
       7,    24,    10,    16,    31,    28,    11,     4,     5,     6,
       7,    10,    11,    12,    14,    16,    18,    19,    20,    21,
      33,    34,    35,    39,    41,    43,    15,    16,    39,     6,
      36,    36,     7,    36,    37,    38,    40,    41,    42,     7,
      14,    40,    37
  };

  const signed char
  parser::yyr1_[] =
  {
       0,    22,    23,    23,    23,    23,    24,    24,    25,    25,
      25,    26,    26,    27,    27,    27,    28,    28,    28,    29,
      29,    29,    29,    30,    31,    31,    32,    32,    32,    33,
      34,    35,    35,    36,    36,    37,    37,    38,    38,    39,
      39,    39,    39,    40,    41,    41,    41,    41,    41,    41,
      41,    41,    41,    41,    42,    42,    43,    43
  };

  const signed char
  parser::yyr2_[] =
  {
       0,     2,     1,     1,     1,     2,     1,     2,     1,     2,
       3,     1,     1,     1,     2,     3,     1,     1,     1,     2,
       4,     3,     5,     2,     2,     3,     3,     5,     5,     1,
       1,     1,     1,     2,     3,     1,     1,     1,     3,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     2,     1,     2
  };


#if YYDEBUG || 1
  // YYTNAME[SYMBOL-NUM] -- String name of the symbol SYMBOL-NUM.
  // First, the terminals, then, starting at \a YYNTOKENS, nonterminals.
  const char*
  const parser::yytname_[] =
  {
  "END_OF_FILE", "error", "\"invalid token\"", "INVALID", "\"delete\"",
  "\"class\"", "\"{\"", "\"}\"", "\"(\"", "\")\"", "\"[\"", "\"]\"",
  "\":\"", "\";\"", "\",\"", "\"+=\"", "\"=\"", "IDENT", "NUMBER",
  "HEXNUMBER", "STRING", "ANY", "$accept", "start", "separators",
  "topstatements", "topstatement", "statements", "statement", "classdef",
  "deleteclass", "classbody", "field", "ident", "string", "number",
  "array", "arrayvalue", "arrayvaluelist", "anyval", "anyarr", "anyp",
  "anyarray", "anyvalue", YY_NULLPTR
  };
#endif


#if YYDEBUG
  const short
  parser::yyrline_[] =
  {
       0,   158,   158,   159,   160,   161,   163,   164,   166,   167,
     168,   170,   171,   173,   174,   175,   177,   178,   179,   182,
     183,   184,   185,   187,   190,   191,   194,   207,   208,   211,
     213,   215,   216,   218,   219,   221,   222,   234,   235,   237,
     238,   239,   240,   242,   244,   245,   246,   247,   248,   249,
     250,   251,   252,   253,   255,   256,   258,   259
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
} } } } //  ::sqf::parser::config::bison 
#line 1644 "parser.tab.cc"

#line 263 "parser.y"

#ifdef __GNUG__
    #pragma GCC diagnostic pop
#endif
#ifdef _MSC_VER
    #pragma warning(pop)
#endif

#include "config_parser.hpp"
namespace sqf::parser::config::bison
{
    void parser::error(const location_type& loc, const std::string& msg)
    {
        actual.__log(logmessage::config::ParseError({ *loc.begin.filename, static_cast<size_t>(loc.begin.line), static_cast<size_t>(loc.begin.column) }, msg));
    }
    inline parser::symbol_type yylex(::sqf::parser::config::tokenizer& tokenizer)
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
         case tokenizer::etoken::m_line: return yylex(tokenizer);
         case tokenizer::etoken::i_comment_line: return yylex(tokenizer);
         case tokenizer::etoken::i_comment_block: return yylex(tokenizer);
         case tokenizer::etoken::i_whitespace: return yylex(tokenizer);
         
         case tokenizer::etoken::t_class: return parser::make_CLASS(token, loc);
         case tokenizer::etoken::t_delete: return parser::make_DELETE(token, loc);

         case tokenizer::etoken::s_curlyo: return parser::make_CURLYO(token, loc);
         case tokenizer::etoken::s_curlyc: return parser::make_CURLYC(token, loc);
         case tokenizer::etoken::s_edgeo: return parser::make_SQUAREO(token, loc);
         case tokenizer::etoken::s_edgec: return parser::make_SQUAREC(token, loc);
         case tokenizer::etoken::s_colon: return parser::make_COLON(token, loc);
         case tokenizer::etoken::s_semicolon: return parser::make_SEMICOLON(token, loc);
         case tokenizer::etoken::s_comma: return parser::make_COMMA(token, loc);
         case tokenizer::etoken::t_ident: return parser::make_IDENT(token, loc);

         case tokenizer::etoken::t_string_double: return parser::make_STRING(token, loc);
         case tokenizer::etoken::t_string_single: return parser::make_STRING(token, loc);
         case tokenizer::etoken::t_number: return parser::make_NUMBER(token, loc);
         case tokenizer::etoken::t_hexadecimal: return parser::make_HEXNUMBER(token, loc);
         case tokenizer::etoken::t_plus_equal: return parser::make_PLUSEQUAL(token, loc);
         case tokenizer::etoken::s_equal: return parser::make_EQUAL(token, loc);
         case tokenizer::etoken::any: return parser::make_ANY(token, loc);
         default:
             return parser::make_ANY(token, loc);
         }
     }
}
