// A Bison parser, made by GNU Bison 3.8.2.

// Skeleton interface for Bison LALR(1) parsers in C++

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


/**
 ** \file parser.tab.hh
 ** Define the  sqf::sqc::bison ::parser class.
 */

// C++ LALR(1) parser skeleton written by Akim Demaille.

// DO NOT RELY ON FEATURES THAT ARE NOT DOCUMENTED in the manual,
// especially those whose name start with YY_ or yy_.  They are
// private implementation details that can be changed or removed.

#ifndef YY_YY_PARSER_TAB_HH_INCLUDED
# define YY_YY_PARSER_TAB_HH_INCLUDED
// "%code requires" blocks.
#line 16 "parser.y"

    #ifdef __GNUG__
        #pragma GCC diagnostic push
        #pragma GCC diagnostic ignored "-Wall"
    #endif
    #ifdef _MSC_VER
        #pragma warning(push, 0)
    #endif
     namespace sqf::sqc
     {
          class parser;
     }
     namespace sqf::sqc::bison
     {
          enum class astkind
          {
               __TOKEN = -1,
               NA = 0,
               RETURN,
               THROW,
               ASSIGNMENT,
               ASSIGNMENT_PLUS,
               ASSIGNMENT_MINUS,
               ASSIGNMENT_STAR,
               ASSIGNMENT_SLASH,
               DECLARATION,
               FORWARD_DECLARATION,
               FUNCTION_DECLARATION,
               FINAL_FUNCTION_DECLARATION,
               FUNCTION,
               ARGLIST,
               ARGITEM,
               ARGITEM_EMPLACE,
               ARGITEM_DEFAULT,
               ARGITEM_TYPE,
               ARGITEM_TYPE_DEFAULT,
               INC_PRE,
               INC_POST,
               DEC_PRE,
               DEC_POST,
               CODEBLOCK,
               IF,
               IFELSE,
               FOR,
               STATEMENTS,
               FORSTEP,
               FOREACH,
               WHILE,
               DOWHILE,
               TRYCATCH,
               SWITCH,
               OBJECT_ITEMS,
               OBJECT_ITEM,
               CASE,
               CASE_DEFAULT,
               OP_TERNARY,
               OP_OR,
               OP_AND,
               OP_EQUALEXACT,
               OP_EQUAL,
               OP_NOTEQUALEXACT,
               OP_NOTEQUAL,
               OP_LESSTHAN,
               OP_GREATERTHAN,
               OP_LESSTHANEQUAL,
               OP_GREATERTHANEQUAL,
               OP_PLUS,
               OP_MINUS,
               OP_MULTIPLY,
               OP_DIVIDE,
               OP_CONFIGNAV,
               OP_REMAINDER,
               OP_NOT,
               OP_CALL,
               OP_ACCESS_GET,
               OP_UNARY,
               OP_ARRAY_GET,
               OP_ARRAY_SET,
               OP_ARRAY_SET_PLUS,
               OP_ARRAY_SET_MINUS,
               OP_ARRAY_SET_STAR,
               OP_ARRAY_SET_SLASH,
               OP_ACCESS_SET,
               OP_ACCESS_SET_PLUS,
               OP_ACCESS_SET_MINUS,
               OP_ACCESS_SET_STAR,
               OP_ACCESS_SET_SLASH,
               OP_RANGE_INDEX,
               OP_RANGE_INDEX_LENGTH,
               OP_RANGE_RINDEX_LENGTH,
               OP_RANGE_INDEX_RLENGTH,
               OP_RANGE_LENGTH,
               OP_RANGE_RINDEX,
               OP_RANGE_RINDEX_RLENGTH,
               OP_RANGE_RLENGTH,
               SVAL_FORMAT_STRING,
               VAL_STRING,
               VAL_ARRAY,
               VAL_NUMBER,
               VAL_TRUE,
               VAL_FALSE,
               VAL_THIS,
               VAL_NIL,
               GET_VARIABLE,
               OBJECT
          };
          struct astnode
          {
               sqf::sqc::tokenizer::token token;
               astkind kind;
               std::vector<astnode> children;

               astnode() : token(), kind(astkind::NA)
               {
               }
               astnode(astkind kind) : token(), kind(kind)
               {
               }
               astnode(sqf::sqc::tokenizer::token t) : token(t), kind(astkind::__TOKEN)
               {
               }
               astnode(astkind kind, sqf::sqc::tokenizer::token t) : token(t), kind(kind) {}

               void append(astnode node)
               {
                   children.push_back(node);
               }
               void append_children(const astnode& other)
               { 
                   for (auto node : other.children)
                   {
                       append(node); 
                   } 
               }
          };
     }

#line 187 "parser.tab.hh"


# include <cstdlib> // std::abort
# include <iostream>
# include <stdexcept>
# include <string>
# include <vector>

#if defined __cplusplus
# define YY_CPLUSPLUS __cplusplus
#else
# define YY_CPLUSPLUS 199711L
#endif

// Support move semantics when possible.
#if 201103L <= YY_CPLUSPLUS
# define YY_MOVE           std::move
# define YY_MOVE_OR_COPY   move
# define YY_MOVE_REF(Type) Type&&
# define YY_RVREF(Type)    Type&&
# define YY_COPY(Type)     Type
#else
# define YY_MOVE
# define YY_MOVE_OR_COPY   copy
# define YY_MOVE_REF(Type) Type&
# define YY_RVREF(Type)    const Type&
# define YY_COPY(Type)     const Type&
#endif

// Support noexcept when possible.
#if 201103L <= YY_CPLUSPLUS
# define YY_NOEXCEPT noexcept
# define YY_NOTHROW
#else
# define YY_NOEXCEPT
# define YY_NOTHROW throw ()
#endif

// Support constexpr when possible.
#if 201703 <= YY_CPLUSPLUS
# define YY_CONSTEXPR constexpr
#else
# define YY_CONSTEXPR
#endif
# include "location.hh"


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

/* Debug traces.  */
#ifndef YYDEBUG
# define YYDEBUG 0
#endif

#line 8 "parser.y"
namespace  sqf { namespace sqc { namespace bison  {
#line 323 "parser.tab.hh"




  /// A Bison parser.
  class parser
  {
  public:
#ifdef YYSTYPE
# ifdef __GNUC__
#  pragma GCC message "bison: do not #define YYSTYPE in C++, use %define api.value.type"
# endif
    typedef YYSTYPE value_type;
#else
  /// A buffer to store and retrieve objects.
  ///
  /// Sort of a variant, but does not keep track of the nature
  /// of the stored data, since that knowledge is available
  /// via the current parser state.
  class value_type
  {
  public:
    /// Type of *this.
    typedef value_type self_type;

    /// Empty construction.
    value_type () YY_NOEXCEPT
      : yyraw_ ()
    {}

    /// Construct and fill.
    template <typename T>
    value_type (YY_RVREF (T) t)
    {
      new (yyas_<T> ()) T (YY_MOVE (t));
    }

#if 201103L <= YY_CPLUSPLUS
    /// Non copyable.
    value_type (const self_type&) = delete;
    /// Non copyable.
    self_type& operator= (const self_type&) = delete;
#endif

    /// Destruction, allowed only if empty.
    ~value_type () YY_NOEXCEPT
    {}

# if 201103L <= YY_CPLUSPLUS
    /// Instantiate a \a T in here from \a t.
    template <typename T, typename... U>
    T&
    emplace (U&&... u)
    {
      return *new (yyas_<T> ()) T (std::forward <U>(u)...);
    }
# else
    /// Instantiate an empty \a T in here.
    template <typename T>
    T&
    emplace ()
    {
      return *new (yyas_<T> ()) T ();
    }

    /// Instantiate a \a T in here from \a t.
    template <typename T>
    T&
    emplace (const T& t)
    {
      return *new (yyas_<T> ()) T (t);
    }
# endif

    /// Instantiate an empty \a T in here.
    /// Obsolete, use emplace.
    template <typename T>
    T&
    build ()
    {
      return emplace<T> ();
    }

    /// Instantiate a \a T in here from \a t.
    /// Obsolete, use emplace.
    template <typename T>
    T&
    build (const T& t)
    {
      return emplace<T> (t);
    }

    /// Accessor to a built \a T.
    template <typename T>
    T&
    as () YY_NOEXCEPT
    {
      return *yyas_<T> ();
    }

    /// Const accessor to a built \a T (for %printer).
    template <typename T>
    const T&
    as () const YY_NOEXCEPT
    {
      return *yyas_<T> ();
    }

    /// Swap the content with \a that, of same type.
    ///
    /// Both variants must be built beforehand, because swapping the actual
    /// data requires reading it (with as()), and this is not possible on
    /// unconstructed variants: it would require some dynamic testing, which
    /// should not be the variant's responsibility.
    /// Swapping between built and (possibly) non-built is done with
    /// self_type::move ().
    template <typename T>
    void
    swap (self_type& that) YY_NOEXCEPT
    {
      std::swap (as<T> (), that.as<T> ());
    }

    /// Move the content of \a that to this.
    ///
    /// Destroys \a that.
    template <typename T>
    void
    move (self_type& that)
    {
# if 201103L <= YY_CPLUSPLUS
      emplace<T> (std::move (that.as<T> ()));
# else
      emplace<T> ();
      swap<T> (that);
# endif
      that.destroy<T> ();
    }

# if 201103L <= YY_CPLUSPLUS
    /// Move the content of \a that to this.
    template <typename T>
    void
    move (self_type&& that)
    {
      emplace<T> (std::move (that.as<T> ()));
      that.destroy<T> ();
    }
#endif

    /// Copy the content of \a that to this.
    template <typename T>
    void
    copy (const self_type& that)
    {
      emplace<T> (that.as<T> ());
    }

    /// Destroy the stored \a T.
    template <typename T>
    void
    destroy ()
    {
      as<T> ().~T ();
    }

  private:
#if YY_CPLUSPLUS < 201103L
    /// Non copyable.
    value_type (const self_type&);
    /// Non copyable.
    self_type& operator= (const self_type&);
#endif

    /// Accessor to raw memory as \a T.
    template <typename T>
    T*
    yyas_ () YY_NOEXCEPT
    {
      void *yyp = yyraw_;
      return static_cast<T*> (yyp);
     }

    /// Const accessor to raw memory as \a T.
    template <typename T>
    const T*
    yyas_ () const YY_NOEXCEPT
    {
      const void *yyp = yyraw_;
      return static_cast<const T*> (yyp);
     }

    /// An auxiliary type to compute the largest semantic type.
    union union_type
    {
      // filehead
      // statements
      // statement
      // assignment
      // vardecl
      // funcdecl
      // function
      // funchead
      // arglist
      // argitem
      // if
      // for
      // while
      // trycatch
      // switch
      // caselist
      // case
      // exp01
      // exp02
      // exp03
      // exp04
      // exp05
      // exp06
      // exp07
      // exp08
      // exp09
      // arrget
      // call
      // objget
      // expp
      // obj
      // obj_item
      // obj_items
      // codeblock
      // value
      // array
      // explist
      // format_string
      // format_string_match
      char dummy1[sizeof (sqf::sqc::bison::astnode)];

      // "be"
      // "="
      // "&&"
      // "/"
      // "/="
      // "*"
      // "*="
      // "%"
      // "||"
      // ":"
      // "+"
      // "++"
      // "+="
      // "-"
      // "--"
      // "-="
      // "<="
      // "<"
      // ">="
      // ">>"
      // ">"
      // "==="
      // "=="
      // "!=="
      // "!="
      // "!"
      // NUMBER
      // IDENT
      // STRING
      // FORMAT_STRING_START
      // FORMAT_STRING_CONTINUE
      // FORMAT_STRING_FINAL
      char dummy2[sizeof (tokenizer::token)];
    };

    /// The size of the largest semantic type.
    enum { size = sizeof (union_type) };

    /// A buffer to store semantic values.
    union
    {
      /// Strongest alignment constraints.
      long double yyalign_me_;
      /// A buffer large enough to store any of the semantic values.
      char yyraw_[size];
    };
  };

#endif
    /// Backward compatibility (Bison 3.8).
    typedef value_type semantic_type;

    /// Symbol locations.
    typedef location location_type;

    /// Syntax errors thrown from user actions.
    struct syntax_error : std::runtime_error
    {
      syntax_error (const location_type& l, const std::string& m)
        : std::runtime_error (m)
        , location (l)
      {}

      syntax_error (const syntax_error& s)
        : std::runtime_error (s.what ())
        , location (s.location)
      {}

      ~syntax_error () YY_NOEXCEPT YY_NOTHROW;

      location_type location;
    };

    /// Token kinds.
    struct token
    {
      enum token_kind_type
      {
        YYEMPTY = -2,
    NA = 0,                        // NA
    YYerror = 256,                 // error
    YYUNDEF = 257,                 // "invalid token"
    BREAK = 258,                   // "break"
    RETURN = 259,                  // "return"
    THROW = 260,                   // "throw"
    LET = 261,                     // "let"
    FUNCTION = 262,                // "function"
    FINAL = 263,                   // "final"
    FALSE = 264,                   // "false"
    FOR = 265,                     // "for"
    IF = 266,                      // "if"
    ELSE = 267,                    // "else"
    FROM = 268,                    // "from"
    TO = 269,                      // "to"
    DO = 270,                      // "do"
    TRY = 271,                     // "try"
    CATCH = 272,                   // "catch"
    STEP = 273,                    // "step"
    SWITCH = 274,                  // "switch"
    CASE = 275,                    // "case"
    DEFAULT = 276,                 // "default"
    NIL = 277,                     // "nil"
    THIS = 278,                    // "this"
    TRUE = 279,                    // "true"
    PARAMS = 280,                  // "params"
    PRIVATE = 281,                 // "private"
    WHILE = 282,                   // "while"
    CURLYO = 283,                  // "{"
    CURLYC = 284,                  // "}"
    ROUNDO = 285,                  // "("
    ROUNDC = 286,                  // ")"
    SQUAREO = 287,                 // "["
    SQUAREC = 288,                 // "]"
    SEMICOLON = 289,               // ";"
    COMMA = 290,                   // ","
    DOTDOT = 291,                  // ".."
    DOT = 292,                     // "."
    QUESTIONMARK = 293,            // "?"
    CIRCUMFLEX = 294,              // "^"
    BE = 295,                      // "be"
    EQUAL = 296,                   // "="
    ANDAND = 297,                  // "&&"
    SLASH = 298,                   // "/"
    SLASHASSIGN = 299,             // "/="
    STAR = 300,                    // "*"
    STARASSIGN = 301,              // "*="
    PERCENT = 302,                 // "%"
    VLINEVLINE = 303,              // "||"
    COLON = 304,                   // ":"
    PLUS = 305,                    // "+"
    PLUSPLUS = 306,                // "++"
    PLUSASSIGN = 307,              // "+="
    MINUS = 308,                   // "-"
    MINUSMINUS = 309,              // "--"
    MINUSASSIGN = 310,             // "-="
    LTEQUAL = 311,                 // "<="
    LT = 312,                      // "<"
    GTEQUAL = 313,                 // ">="
    GTGT = 314,                    // ">>"
    GT = 315,                      // ">"
    EQUALEQUALEQUAL = 316,         // "==="
    EQUALEQUAL = 317,              // "=="
    EXCLAMATIONMARKEQUALEQUAL = 318, // "!=="
    EXCLAMATIONMARKEQUAL = 319,    // "!="
    EXCLAMATIONMARK = 320,         // "!"
    NUMBER = 321,                  // NUMBER
    IDENT = 322,                   // IDENT
    STRING = 323,                  // STRING
    FORMAT_STRING_START = 324,     // FORMAT_STRING_START
    FORMAT_STRING_CONTINUE = 325,  // FORMAT_STRING_CONTINUE
    FORMAT_STRING_FINAL = 326      // FORMAT_STRING_FINAL
      };
      /// Backward compatibility alias (Bison 3.6).
      typedef token_kind_type yytokentype;
    };

    /// Token kind, as returned by yylex.
    typedef token::token_kind_type token_kind_type;

    /// Backward compatibility alias (Bison 3.6).
    typedef token_kind_type token_type;

    /// Symbol kinds.
    struct symbol_kind
    {
      enum symbol_kind_type
      {
        YYNTOKENS = 72, ///< Number of tokens.
        S_YYEMPTY = -2,
        S_YYEOF = 0,                             // NA
        S_YYerror = 1,                           // error
        S_YYUNDEF = 2,                           // "invalid token"
        S_BREAK = 3,                             // "break"
        S_RETURN = 4,                            // "return"
        S_THROW = 5,                             // "throw"
        S_LET = 6,                               // "let"
        S_FUNCTION = 7,                          // "function"
        S_FINAL = 8,                             // "final"
        S_FALSE = 9,                             // "false"
        S_FOR = 10,                              // "for"
        S_IF = 11,                               // "if"
        S_ELSE = 12,                             // "else"
        S_FROM = 13,                             // "from"
        S_TO = 14,                               // "to"
        S_DO = 15,                               // "do"
        S_TRY = 16,                              // "try"
        S_CATCH = 17,                            // "catch"
        S_STEP = 18,                             // "step"
        S_SWITCH = 19,                           // "switch"
        S_CASE = 20,                             // "case"
        S_DEFAULT = 21,                          // "default"
        S_NIL = 22,                              // "nil"
        S_THIS = 23,                             // "this"
        S_TRUE = 24,                             // "true"
        S_PARAMS = 25,                           // "params"
        S_PRIVATE = 26,                          // "private"
        S_WHILE = 27,                            // "while"
        S_CURLYO = 28,                           // "{"
        S_CURLYC = 29,                           // "}"
        S_ROUNDO = 30,                           // "("
        S_ROUNDC = 31,                           // ")"
        S_SQUAREO = 32,                          // "["
        S_SQUAREC = 33,                          // "]"
        S_SEMICOLON = 34,                        // ";"
        S_COMMA = 35,                            // ","
        S_DOTDOT = 36,                           // ".."
        S_DOT = 37,                              // "."
        S_QUESTIONMARK = 38,                     // "?"
        S_CIRCUMFLEX = 39,                       // "^"
        S_BE = 40,                               // "be"
        S_EQUAL = 41,                            // "="
        S_ANDAND = 42,                           // "&&"
        S_SLASH = 43,                            // "/"
        S_SLASHASSIGN = 44,                      // "/="
        S_STAR = 45,                             // "*"
        S_STARASSIGN = 46,                       // "*="
        S_PERCENT = 47,                          // "%"
        S_VLINEVLINE = 48,                       // "||"
        S_COLON = 49,                            // ":"
        S_PLUS = 50,                             // "+"
        S_PLUSPLUS = 51,                         // "++"
        S_PLUSASSIGN = 52,                       // "+="
        S_MINUS = 53,                            // "-"
        S_MINUSMINUS = 54,                       // "--"
        S_MINUSASSIGN = 55,                      // "-="
        S_LTEQUAL = 56,                          // "<="
        S_LT = 57,                               // "<"
        S_GTEQUAL = 58,                          // ">="
        S_GTGT = 59,                             // ">>"
        S_GT = 60,                               // ">"
        S_EQUALEQUALEQUAL = 61,                  // "==="
        S_EQUALEQUAL = 62,                       // "=="
        S_EXCLAMATIONMARKEQUALEQUAL = 63,        // "!=="
        S_EXCLAMATIONMARKEQUAL = 64,             // "!="
        S_EXCLAMATIONMARK = 65,                  // "!"
        S_NUMBER = 66,                           // NUMBER
        S_IDENT = 67,                            // IDENT
        S_STRING = 68,                           // STRING
        S_FORMAT_STRING_START = 69,              // FORMAT_STRING_START
        S_FORMAT_STRING_CONTINUE = 70,           // FORMAT_STRING_CONTINUE
        S_FORMAT_STRING_FINAL = 71,              // FORMAT_STRING_FINAL
        S_YYACCEPT = 72,                         // $accept
        S_start = 73,                            // start
        S_filehead = 74,                         // filehead
        S_statements = 75,                       // statements
        S_statement = 76,                        // statement
        S_assignment = 77,                       // assignment
        S_vardecl = 78,                          // vardecl
        S_funcdecl = 79,                         // funcdecl
        S_function = 80,                         // function
        S_funchead = 81,                         // funchead
        S_arglist = 82,                          // arglist
        S_argitem = 83,                          // argitem
        S_if = 84,                               // if
        S_for = 85,                              // for
        S_while = 86,                            // while
        S_trycatch = 87,                         // trycatch
        S_switch = 88,                           // switch
        S_caselist = 89,                         // caselist
        S_case = 90,                             // case
        S_exp01 = 91,                            // exp01
        S_exp02 = 92,                            // exp02
        S_exp03 = 93,                            // exp03
        S_exp04 = 94,                            // exp04
        S_exp05 = 95,                            // exp05
        S_exp06 = 96,                            // exp06
        S_exp07 = 97,                            // exp07
        S_exp08 = 98,                            // exp08
        S_exp09 = 99,                            // exp09
        S_arrget = 100,                          // arrget
        S_call = 101,                            // call
        S_objget = 102,                          // objget
        S_expp = 103,                            // expp
        S_obj = 104,                             // obj
        S_obj_item = 105,                        // obj_item
        S_obj_items = 106,                       // obj_items
        S_codeblock = 107,                       // codeblock
        S_value = 108,                           // value
        S_array = 109,                           // array
        S_explist = 110,                         // explist
        S_format_string = 111,                   // format_string
        S_format_string_match = 112              // format_string_match
      };
    };

    /// (Internal) symbol kind.
    typedef symbol_kind::symbol_kind_type symbol_kind_type;

    /// The number of tokens.
    static const symbol_kind_type YYNTOKENS = symbol_kind::YYNTOKENS;

    /// A complete symbol.
    ///
    /// Expects its Base type to provide access to the symbol kind
    /// via kind ().
    ///
    /// Provide access to semantic value and location.
    template <typename Base>
    struct basic_symbol : Base
    {
      /// Alias to Base.
      typedef Base super_type;

      /// Default constructor.
      basic_symbol () YY_NOEXCEPT
        : value ()
        , location ()
      {}

#if 201103L <= YY_CPLUSPLUS
      /// Move constructor.
      basic_symbol (basic_symbol&& that)
        : Base (std::move (that))
        , value ()
        , location (std::move (that.location))
      {
        switch (this->kind ())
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
        value.move< sqf::sqc::bison::astnode > (std::move (that.value));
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
        value.move< tokenizer::token > (std::move (that.value));
        break;

      default:
        break;
    }

      }
#endif

      /// Copy constructor.
      basic_symbol (const basic_symbol& that);

      /// Constructors for typed symbols.
#if 201103L <= YY_CPLUSPLUS
      basic_symbol (typename Base::kind_type t, location_type&& l)
        : Base (t)
        , location (std::move (l))
      {}
#else
      basic_symbol (typename Base::kind_type t, const location_type& l)
        : Base (t)
        , location (l)
      {}
#endif

#if 201103L <= YY_CPLUSPLUS
      basic_symbol (typename Base::kind_type t, sqf::sqc::bison::astnode&& v, location_type&& l)
        : Base (t)
        , value (std::move (v))
        , location (std::move (l))
      {}
#else
      basic_symbol (typename Base::kind_type t, const sqf::sqc::bison::astnode& v, const location_type& l)
        : Base (t)
        , value (v)
        , location (l)
      {}
#endif

#if 201103L <= YY_CPLUSPLUS
      basic_symbol (typename Base::kind_type t, tokenizer::token&& v, location_type&& l)
        : Base (t)
        , value (std::move (v))
        , location (std::move (l))
      {}
#else
      basic_symbol (typename Base::kind_type t, const tokenizer::token& v, const location_type& l)
        : Base (t)
        , value (v)
        , location (l)
      {}
#endif

      /// Destroy the symbol.
      ~basic_symbol ()
      {
        clear ();
      }



      /// Destroy contents, and record that is empty.
      void clear () YY_NOEXCEPT
      {
        // User destructor.
        symbol_kind_type yykind = this->kind ();
        basic_symbol<Base>& yysym = *this;
        (void) yysym;
        switch (yykind)
        {
       default:
          break;
        }

        // Value type destructor.
switch (yykind)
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
        value.template destroy< sqf::sqc::bison::astnode > ();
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
        value.template destroy< tokenizer::token > ();
        break;

      default:
        break;
    }

        Base::clear ();
      }

      /// The user-facing name of this symbol.
      std::string name () const YY_NOEXCEPT
      {
        return parser::symbol_name (this->kind ());
      }

      /// Backward compatibility (Bison 3.6).
      symbol_kind_type type_get () const YY_NOEXCEPT;

      /// Whether empty.
      bool empty () const YY_NOEXCEPT;

      /// Destructive move, \a s is emptied into this.
      void move (basic_symbol& s);

      /// The semantic value.
      value_type value;

      /// The location.
      location_type location;

    private:
#if YY_CPLUSPLUS < 201103L
      /// Assignment operator.
      basic_symbol& operator= (const basic_symbol& that);
#endif
    };

    /// Type access provider for token (enum) based symbols.
    struct by_kind
    {
      /// The symbol kind as needed by the constructor.
      typedef token_kind_type kind_type;

      /// Default constructor.
      by_kind () YY_NOEXCEPT;

#if 201103L <= YY_CPLUSPLUS
      /// Move constructor.
      by_kind (by_kind&& that) YY_NOEXCEPT;
#endif

      /// Copy constructor.
      by_kind (const by_kind& that) YY_NOEXCEPT;

      /// Constructor from (external) token numbers.
      by_kind (kind_type t) YY_NOEXCEPT;



      /// Record that this symbol is empty.
      void clear () YY_NOEXCEPT;

      /// Steal the symbol kind from \a that.
      void move (by_kind& that);

      /// The (internal) type number (corresponding to \a type).
      /// \a empty when empty.
      symbol_kind_type kind () const YY_NOEXCEPT;

      /// Backward compatibility (Bison 3.6).
      symbol_kind_type type_get () const YY_NOEXCEPT;

      /// The symbol kind.
      /// \a S_YYEMPTY when empty.
      symbol_kind_type kind_;
    };

    /// Backward compatibility for a private implementation detail (Bison 3.6).
    typedef by_kind by_type;

    /// "External" symbols: returned by the scanner.
    struct symbol_type : basic_symbol<by_kind>
    {
      /// Superclass.
      typedef basic_symbol<by_kind> super_type;

      /// Empty symbol.
      symbol_type () YY_NOEXCEPT {}

      /// Constructor for valueless symbols, and symbols from each type.
#if 201103L <= YY_CPLUSPLUS
      symbol_type (int tok, location_type l)
        : super_type (token_kind_type (tok), std::move (l))
#else
      symbol_type (int tok, const location_type& l)
        : super_type (token_kind_type (tok), l)
#endif
      {}
#if 201103L <= YY_CPLUSPLUS
      symbol_type (int tok, tokenizer::token v, location_type l)
        : super_type (token_kind_type (tok), std::move (v), std::move (l))
#else
      symbol_type (int tok, const tokenizer::token& v, const location_type& l)
        : super_type (token_kind_type (tok), v, l)
#endif
      {}
    };

    /// Build a parser object.
    parser (sqf::sqc::tokenizer &tokenizer_yyarg, sqf::sqc::bison::astnode& result_yyarg, sqf::sqc::parser& actual_yyarg, std::string fpath_yyarg);
    virtual ~parser ();

#if 201103L <= YY_CPLUSPLUS
    /// Non copyable.
    parser (const parser&) = delete;
    /// Non copyable.
    parser& operator= (const parser&) = delete;
#endif

    /// Parse.  An alias for parse ().
    /// \returns  0 iff parsing succeeded.
    int operator() ();

    /// Parse.
    /// \returns  0 iff parsing succeeded.
    virtual int parse ();

#if YYDEBUG
    /// The current debugging stream.
    std::ostream& debug_stream () const YY_ATTRIBUTE_PURE;
    /// Set the current debugging stream.
    void set_debug_stream (std::ostream &);

    /// Type for debugging levels.
    typedef int debug_level_type;
    /// The current debugging level.
    debug_level_type debug_level () const YY_ATTRIBUTE_PURE;
    /// Set the current debugging level.
    void set_debug_level (debug_level_type l);
#endif

    /// Report a syntax error.
    /// \param loc    where the syntax error is found.
    /// \param msg    a description of the syntax error.
    virtual void error (const location_type& loc, const std::string& msg);

    /// Report a syntax error.
    void error (const syntax_error& err);

    /// The user-facing name of the symbol whose (internal) number is
    /// YYSYMBOL.  No bounds checking.
    static std::string symbol_name (symbol_kind_type yysymbol);

    // Implementation of make_symbol for each token kind.
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_NA (location_type l)
      {
        return symbol_type (token::NA, std::move (l));
      }
#else
      static
      symbol_type
      make_NA (const location_type& l)
      {
        return symbol_type (token::NA, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_YYerror (location_type l)
      {
        return symbol_type (token::YYerror, std::move (l));
      }
#else
      static
      symbol_type
      make_YYerror (const location_type& l)
      {
        return symbol_type (token::YYerror, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_YYUNDEF (location_type l)
      {
        return symbol_type (token::YYUNDEF, std::move (l));
      }
#else
      static
      symbol_type
      make_YYUNDEF (const location_type& l)
      {
        return symbol_type (token::YYUNDEF, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_BREAK (location_type l)
      {
        return symbol_type (token::BREAK, std::move (l));
      }
#else
      static
      symbol_type
      make_BREAK (const location_type& l)
      {
        return symbol_type (token::BREAK, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_RETURN (location_type l)
      {
        return symbol_type (token::RETURN, std::move (l));
      }
#else
      static
      symbol_type
      make_RETURN (const location_type& l)
      {
        return symbol_type (token::RETURN, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_THROW (location_type l)
      {
        return symbol_type (token::THROW, std::move (l));
      }
#else
      static
      symbol_type
      make_THROW (const location_type& l)
      {
        return symbol_type (token::THROW, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_LET (location_type l)
      {
        return symbol_type (token::LET, std::move (l));
      }
#else
      static
      symbol_type
      make_LET (const location_type& l)
      {
        return symbol_type (token::LET, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_FUNCTION (location_type l)
      {
        return symbol_type (token::FUNCTION, std::move (l));
      }
#else
      static
      symbol_type
      make_FUNCTION (const location_type& l)
      {
        return symbol_type (token::FUNCTION, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_FINAL (location_type l)
      {
        return symbol_type (token::FINAL, std::move (l));
      }
#else
      static
      symbol_type
      make_FINAL (const location_type& l)
      {
        return symbol_type (token::FINAL, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_FALSE (location_type l)
      {
        return symbol_type (token::FALSE, std::move (l));
      }
#else
      static
      symbol_type
      make_FALSE (const location_type& l)
      {
        return symbol_type (token::FALSE, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_FOR (location_type l)
      {
        return symbol_type (token::FOR, std::move (l));
      }
#else
      static
      symbol_type
      make_FOR (const location_type& l)
      {
        return symbol_type (token::FOR, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_IF (location_type l)
      {
        return symbol_type (token::IF, std::move (l));
      }
#else
      static
      symbol_type
      make_IF (const location_type& l)
      {
        return symbol_type (token::IF, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_ELSE (location_type l)
      {
        return symbol_type (token::ELSE, std::move (l));
      }
#else
      static
      symbol_type
      make_ELSE (const location_type& l)
      {
        return symbol_type (token::ELSE, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_FROM (location_type l)
      {
        return symbol_type (token::FROM, std::move (l));
      }
#else
      static
      symbol_type
      make_FROM (const location_type& l)
      {
        return symbol_type (token::FROM, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_TO (location_type l)
      {
        return symbol_type (token::TO, std::move (l));
      }
#else
      static
      symbol_type
      make_TO (const location_type& l)
      {
        return symbol_type (token::TO, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_DO (location_type l)
      {
        return symbol_type (token::DO, std::move (l));
      }
#else
      static
      symbol_type
      make_DO (const location_type& l)
      {
        return symbol_type (token::DO, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_TRY (location_type l)
      {
        return symbol_type (token::TRY, std::move (l));
      }
#else
      static
      symbol_type
      make_TRY (const location_type& l)
      {
        return symbol_type (token::TRY, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_CATCH (location_type l)
      {
        return symbol_type (token::CATCH, std::move (l));
      }
#else
      static
      symbol_type
      make_CATCH (const location_type& l)
      {
        return symbol_type (token::CATCH, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_STEP (location_type l)
      {
        return symbol_type (token::STEP, std::move (l));
      }
#else
      static
      symbol_type
      make_STEP (const location_type& l)
      {
        return symbol_type (token::STEP, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_SWITCH (location_type l)
      {
        return symbol_type (token::SWITCH, std::move (l));
      }
#else
      static
      symbol_type
      make_SWITCH (const location_type& l)
      {
        return symbol_type (token::SWITCH, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_CASE (location_type l)
      {
        return symbol_type (token::CASE, std::move (l));
      }
#else
      static
      symbol_type
      make_CASE (const location_type& l)
      {
        return symbol_type (token::CASE, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_DEFAULT (location_type l)
      {
        return symbol_type (token::DEFAULT, std::move (l));
      }
#else
      static
      symbol_type
      make_DEFAULT (const location_type& l)
      {
        return symbol_type (token::DEFAULT, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_NIL (location_type l)
      {
        return symbol_type (token::NIL, std::move (l));
      }
#else
      static
      symbol_type
      make_NIL (const location_type& l)
      {
        return symbol_type (token::NIL, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_THIS (location_type l)
      {
        return symbol_type (token::THIS, std::move (l));
      }
#else
      static
      symbol_type
      make_THIS (const location_type& l)
      {
        return symbol_type (token::THIS, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_TRUE (location_type l)
      {
        return symbol_type (token::TRUE, std::move (l));
      }
#else
      static
      symbol_type
      make_TRUE (const location_type& l)
      {
        return symbol_type (token::TRUE, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_PARAMS (location_type l)
      {
        return symbol_type (token::PARAMS, std::move (l));
      }
#else
      static
      symbol_type
      make_PARAMS (const location_type& l)
      {
        return symbol_type (token::PARAMS, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_PRIVATE (location_type l)
      {
        return symbol_type (token::PRIVATE, std::move (l));
      }
#else
      static
      symbol_type
      make_PRIVATE (const location_type& l)
      {
        return symbol_type (token::PRIVATE, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_WHILE (location_type l)
      {
        return symbol_type (token::WHILE, std::move (l));
      }
#else
      static
      symbol_type
      make_WHILE (const location_type& l)
      {
        return symbol_type (token::WHILE, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_CURLYO (location_type l)
      {
        return symbol_type (token::CURLYO, std::move (l));
      }
#else
      static
      symbol_type
      make_CURLYO (const location_type& l)
      {
        return symbol_type (token::CURLYO, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_CURLYC (location_type l)
      {
        return symbol_type (token::CURLYC, std::move (l));
      }
#else
      static
      symbol_type
      make_CURLYC (const location_type& l)
      {
        return symbol_type (token::CURLYC, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_ROUNDO (location_type l)
      {
        return symbol_type (token::ROUNDO, std::move (l));
      }
#else
      static
      symbol_type
      make_ROUNDO (const location_type& l)
      {
        return symbol_type (token::ROUNDO, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_ROUNDC (location_type l)
      {
        return symbol_type (token::ROUNDC, std::move (l));
      }
#else
      static
      symbol_type
      make_ROUNDC (const location_type& l)
      {
        return symbol_type (token::ROUNDC, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_SQUAREO (location_type l)
      {
        return symbol_type (token::SQUAREO, std::move (l));
      }
#else
      static
      symbol_type
      make_SQUAREO (const location_type& l)
      {
        return symbol_type (token::SQUAREO, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_SQUAREC (location_type l)
      {
        return symbol_type (token::SQUAREC, std::move (l));
      }
#else
      static
      symbol_type
      make_SQUAREC (const location_type& l)
      {
        return symbol_type (token::SQUAREC, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_SEMICOLON (location_type l)
      {
        return symbol_type (token::SEMICOLON, std::move (l));
      }
#else
      static
      symbol_type
      make_SEMICOLON (const location_type& l)
      {
        return symbol_type (token::SEMICOLON, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_COMMA (location_type l)
      {
        return symbol_type (token::COMMA, std::move (l));
      }
#else
      static
      symbol_type
      make_COMMA (const location_type& l)
      {
        return symbol_type (token::COMMA, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_DOTDOT (location_type l)
      {
        return symbol_type (token::DOTDOT, std::move (l));
      }
#else
      static
      symbol_type
      make_DOTDOT (const location_type& l)
      {
        return symbol_type (token::DOTDOT, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_DOT (location_type l)
      {
        return symbol_type (token::DOT, std::move (l));
      }
#else
      static
      symbol_type
      make_DOT (const location_type& l)
      {
        return symbol_type (token::DOT, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_QUESTIONMARK (location_type l)
      {
        return symbol_type (token::QUESTIONMARK, std::move (l));
      }
#else
      static
      symbol_type
      make_QUESTIONMARK (const location_type& l)
      {
        return symbol_type (token::QUESTIONMARK, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_CIRCUMFLEX (location_type l)
      {
        return symbol_type (token::CIRCUMFLEX, std::move (l));
      }
#else
      static
      symbol_type
      make_CIRCUMFLEX (const location_type& l)
      {
        return symbol_type (token::CIRCUMFLEX, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_BE (tokenizer::token v, location_type l)
      {
        return symbol_type (token::BE, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_BE (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::BE, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_EQUAL (tokenizer::token v, location_type l)
      {
        return symbol_type (token::EQUAL, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_EQUAL (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::EQUAL, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_ANDAND (tokenizer::token v, location_type l)
      {
        return symbol_type (token::ANDAND, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_ANDAND (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::ANDAND, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_SLASH (tokenizer::token v, location_type l)
      {
        return symbol_type (token::SLASH, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_SLASH (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::SLASH, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_SLASHASSIGN (tokenizer::token v, location_type l)
      {
        return symbol_type (token::SLASHASSIGN, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_SLASHASSIGN (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::SLASHASSIGN, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_STAR (tokenizer::token v, location_type l)
      {
        return symbol_type (token::STAR, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_STAR (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::STAR, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_STARASSIGN (tokenizer::token v, location_type l)
      {
        return symbol_type (token::STARASSIGN, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_STARASSIGN (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::STARASSIGN, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_PERCENT (tokenizer::token v, location_type l)
      {
        return symbol_type (token::PERCENT, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_PERCENT (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::PERCENT, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_VLINEVLINE (tokenizer::token v, location_type l)
      {
        return symbol_type (token::VLINEVLINE, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_VLINEVLINE (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::VLINEVLINE, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_COLON (tokenizer::token v, location_type l)
      {
        return symbol_type (token::COLON, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_COLON (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::COLON, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_PLUS (tokenizer::token v, location_type l)
      {
        return symbol_type (token::PLUS, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_PLUS (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::PLUS, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_PLUSPLUS (tokenizer::token v, location_type l)
      {
        return symbol_type (token::PLUSPLUS, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_PLUSPLUS (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::PLUSPLUS, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_PLUSASSIGN (tokenizer::token v, location_type l)
      {
        return symbol_type (token::PLUSASSIGN, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_PLUSASSIGN (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::PLUSASSIGN, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_MINUS (tokenizer::token v, location_type l)
      {
        return symbol_type (token::MINUS, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_MINUS (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::MINUS, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_MINUSMINUS (tokenizer::token v, location_type l)
      {
        return symbol_type (token::MINUSMINUS, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_MINUSMINUS (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::MINUSMINUS, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_MINUSASSIGN (tokenizer::token v, location_type l)
      {
        return symbol_type (token::MINUSASSIGN, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_MINUSASSIGN (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::MINUSASSIGN, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_LTEQUAL (tokenizer::token v, location_type l)
      {
        return symbol_type (token::LTEQUAL, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_LTEQUAL (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::LTEQUAL, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_LT (tokenizer::token v, location_type l)
      {
        return symbol_type (token::LT, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_LT (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::LT, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_GTEQUAL (tokenizer::token v, location_type l)
      {
        return symbol_type (token::GTEQUAL, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_GTEQUAL (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::GTEQUAL, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_GTGT (tokenizer::token v, location_type l)
      {
        return symbol_type (token::GTGT, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_GTGT (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::GTGT, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_GT (tokenizer::token v, location_type l)
      {
        return symbol_type (token::GT, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_GT (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::GT, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_EQUALEQUALEQUAL (tokenizer::token v, location_type l)
      {
        return symbol_type (token::EQUALEQUALEQUAL, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_EQUALEQUALEQUAL (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::EQUALEQUALEQUAL, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_EQUALEQUAL (tokenizer::token v, location_type l)
      {
        return symbol_type (token::EQUALEQUAL, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_EQUALEQUAL (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::EQUALEQUAL, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_EXCLAMATIONMARKEQUALEQUAL (tokenizer::token v, location_type l)
      {
        return symbol_type (token::EXCLAMATIONMARKEQUALEQUAL, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_EXCLAMATIONMARKEQUALEQUAL (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::EXCLAMATIONMARKEQUALEQUAL, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_EXCLAMATIONMARKEQUAL (tokenizer::token v, location_type l)
      {
        return symbol_type (token::EXCLAMATIONMARKEQUAL, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_EXCLAMATIONMARKEQUAL (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::EXCLAMATIONMARKEQUAL, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_EXCLAMATIONMARK (tokenizer::token v, location_type l)
      {
        return symbol_type (token::EXCLAMATIONMARK, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_EXCLAMATIONMARK (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::EXCLAMATIONMARK, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_NUMBER (tokenizer::token v, location_type l)
      {
        return symbol_type (token::NUMBER, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_NUMBER (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::NUMBER, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_IDENT (tokenizer::token v, location_type l)
      {
        return symbol_type (token::IDENT, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_IDENT (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::IDENT, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_STRING (tokenizer::token v, location_type l)
      {
        return symbol_type (token::STRING, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_STRING (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::STRING, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_FORMAT_STRING_START (tokenizer::token v, location_type l)
      {
        return symbol_type (token::FORMAT_STRING_START, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_FORMAT_STRING_START (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::FORMAT_STRING_START, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_FORMAT_STRING_CONTINUE (tokenizer::token v, location_type l)
      {
        return symbol_type (token::FORMAT_STRING_CONTINUE, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_FORMAT_STRING_CONTINUE (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::FORMAT_STRING_CONTINUE, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_FORMAT_STRING_FINAL (tokenizer::token v, location_type l)
      {
        return symbol_type (token::FORMAT_STRING_FINAL, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_FORMAT_STRING_FINAL (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::FORMAT_STRING_FINAL, v, l);
      }
#endif


    class context
    {
    public:
      context (const parser& yyparser, const symbol_type& yyla);
      const symbol_type& lookahead () const YY_NOEXCEPT { return yyla_; }
      symbol_kind_type token () const YY_NOEXCEPT { return yyla_.kind (); }
      const location_type& location () const YY_NOEXCEPT { return yyla_.location; }

      /// Put in YYARG at most YYARGN of the expected tokens, and return the
      /// number of tokens stored in YYARG.  If YYARG is null, return the
      /// number of expected tokens (guaranteed to be less than YYNTOKENS).
      int expected_tokens (symbol_kind_type yyarg[], int yyargn) const;

    private:
      const parser& yyparser_;
      const symbol_type& yyla_;
    };

  private:
#if YY_CPLUSPLUS < 201103L
    /// Non copyable.
    parser (const parser&);
    /// Non copyable.
    parser& operator= (const parser&);
#endif


    /// Stored state numbers (used for stacks).
    typedef short state_type;

    /// The arguments of the error message.
    int yy_syntax_error_arguments_ (const context& yyctx,
                                    symbol_kind_type yyarg[], int yyargn) const;

    /// Generate an error message.
    /// \param yyctx     the context in which the error occurred.
    virtual std::string yysyntax_error_ (const context& yyctx) const;
    /// Compute post-reduction state.
    /// \param yystate   the current state
    /// \param yysym     the nonterminal to push on the stack
    static state_type yy_lr_goto_state_ (state_type yystate, int yysym);

    /// Whether the given \c yypact_ value indicates a defaulted state.
    /// \param yyvalue   the value to check
    static bool yy_pact_value_is_default_ (int yyvalue) YY_NOEXCEPT;

    /// Whether the given \c yytable_ value indicates a syntax error.
    /// \param yyvalue   the value to check
    static bool yy_table_value_is_error_ (int yyvalue) YY_NOEXCEPT;

    static const signed char yypact_ninf_;
    static const signed char yytable_ninf_;

    /// Convert a scanner token kind \a t to a symbol kind.
    /// In theory \a t should be a token_kind_type, but character literals
    /// are valid, yet not members of the token_kind_type enum.
    static symbol_kind_type yytranslate_ (int t) YY_NOEXCEPT;

    /// Convert the symbol name \a n to a form suitable for a diagnostic.
    static std::string yytnamerr_ (const char *yystr);

    /// For a symbol, its name in clear.
    static const char* const yytname_[];


    // Tables.
    // YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
    // STATE-NUM.
    static const short yypact_[];

    // YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
    // Performed when YYTABLE does not specify something else to do.  Zero
    // means the default is an error.
    static const unsigned char yydefact_[];

    // YYPGOTO[NTERM-NUM].
    static const short yypgoto_[];

    // YYDEFGOTO[NTERM-NUM].
    static const short yydefgoto_[];

    // YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
    // positive, shift that token.  If negative, reduce the rule whose
    // number is the opposite.  If YYTABLE_NINF, syntax error.
    static const short yytable_[];

    static const short yycheck_[];

    // YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
    // state STATE-NUM.
    static const signed char yystos_[];

    // YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.
    static const signed char yyr1_[];

    // YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.
    static const signed char yyr2_[];


#if YYDEBUG
    // YYRLINE[YYN] -- Source line where rule number YYN was defined.
    static const short yyrline_[];
    /// Report on the debug stream that the rule \a r is going to be reduced.
    virtual void yy_reduce_print_ (int r) const;
    /// Print the state stack on the debug stream.
    virtual void yy_stack_print_ () const;

    /// Debugging level.
    int yydebug_;
    /// Debug stream.
    std::ostream* yycdebug_;

    /// \brief Display a symbol kind, value and location.
    /// \param yyo    The output stream.
    /// \param yysym  The symbol.
    template <typename Base>
    void yy_print_ (std::ostream& yyo, const basic_symbol<Base>& yysym) const;
#endif

    /// \brief Reclaim the memory associated to a symbol.
    /// \param yymsg     Why this token is reclaimed.
    ///                  If null, print nothing.
    /// \param yysym     The symbol.
    template <typename Base>
    void yy_destroy_ (const char* yymsg, basic_symbol<Base>& yysym) const;

  private:
    /// Type access provider for state based symbols.
    struct by_state
    {
      /// Default constructor.
      by_state () YY_NOEXCEPT;

      /// The symbol kind as needed by the constructor.
      typedef state_type kind_type;

      /// Constructor.
      by_state (kind_type s) YY_NOEXCEPT;

      /// Copy constructor.
      by_state (const by_state& that) YY_NOEXCEPT;

      /// Record that this symbol is empty.
      void clear () YY_NOEXCEPT;

      /// Steal the symbol kind from \a that.
      void move (by_state& that);

      /// The symbol kind (corresponding to \a state).
      /// \a symbol_kind::S_YYEMPTY when empty.
      symbol_kind_type kind () const YY_NOEXCEPT;

      /// The state number used to denote an empty symbol.
      /// We use the initial state, as it does not have a value.
      enum { empty_state = 0 };

      /// The state.
      /// \a empty when empty.
      state_type state;
    };

    /// "Internal" symbol: element of the stack.
    struct stack_symbol_type : basic_symbol<by_state>
    {
      /// Superclass.
      typedef basic_symbol<by_state> super_type;
      /// Construct an empty symbol.
      stack_symbol_type ();
      /// Move or copy construction.
      stack_symbol_type (YY_RVREF (stack_symbol_type) that);
      /// Steal the contents from \a sym to build this.
      stack_symbol_type (state_type s, YY_MOVE_REF (symbol_type) sym);
#if YY_CPLUSPLUS < 201103L
      /// Assignment, needed by push_back by some old implementations.
      /// Moves the contents of that.
      stack_symbol_type& operator= (stack_symbol_type& that);

      /// Assignment, needed by push_back by other implementations.
      /// Needed by some other old implementations.
      stack_symbol_type& operator= (const stack_symbol_type& that);
#endif
    };

    /// A stack with random access from its top.
    template <typename T, typename S = std::vector<T> >
    class stack
    {
    public:
      // Hide our reversed order.
      typedef typename S::iterator iterator;
      typedef typename S::const_iterator const_iterator;
      typedef typename S::size_type size_type;
      typedef typename std::ptrdiff_t index_type;

      stack (size_type n = 200) YY_NOEXCEPT
        : seq_ (n)
      {}

#if 201103L <= YY_CPLUSPLUS
      /// Non copyable.
      stack (const stack&) = delete;
      /// Non copyable.
      stack& operator= (const stack&) = delete;
#endif

      /// Random access.
      ///
      /// Index 0 returns the topmost element.
      const T&
      operator[] (index_type i) const
      {
        return seq_[size_type (size () - 1 - i)];
      }

      /// Random access.
      ///
      /// Index 0 returns the topmost element.
      T&
      operator[] (index_type i)
      {
        return seq_[size_type (size () - 1 - i)];
      }

      /// Steal the contents of \a t.
      ///
      /// Close to move-semantics.
      void
      push (YY_MOVE_REF (T) t)
      {
        seq_.push_back (T ());
        operator[] (0).move (t);
      }

      /// Pop elements from the stack.
      void
      pop (std::ptrdiff_t n = 1) YY_NOEXCEPT
      {
        for (; 0 < n; --n)
          seq_.pop_back ();
      }

      /// Pop all elements from the stack.
      void
      clear () YY_NOEXCEPT
      {
        seq_.clear ();
      }

      /// Number of elements on the stack.
      index_type
      size () const YY_NOEXCEPT
      {
        return index_type (seq_.size ());
      }

      /// Iterator on top of the stack (going downwards).
      const_iterator
      begin () const YY_NOEXCEPT
      {
        return seq_.begin ();
      }

      /// Bottom of the stack.
      const_iterator
      end () const YY_NOEXCEPT
      {
        return seq_.end ();
      }

      /// Present a slice of the top of a stack.
      class slice
      {
      public:
        slice (const stack& stack, index_type range) YY_NOEXCEPT
          : stack_ (stack)
          , range_ (range)
        {}

        const T&
        operator[] (index_type i) const
        {
          return stack_[range_ - i];
        }

      private:
        const stack& stack_;
        index_type range_;
      };

    private:
#if YY_CPLUSPLUS < 201103L
      /// Non copyable.
      stack (const stack&);
      /// Non copyable.
      stack& operator= (const stack&);
#endif
      /// The wrapped container.
      S seq_;
    };


    /// Stack type.
    typedef stack<stack_symbol_type> stack_type;

    /// The stack.
    stack_type yystack_;

    /// Push a new state on the stack.
    /// \param m    a debug message to display
    ///             if null, no trace is output.
    /// \param sym  the symbol
    /// \warning the contents of \a s.value is stolen.
    void yypush_ (const char* m, YY_MOVE_REF (stack_symbol_type) sym);

    /// Push a new look ahead token on the state on the stack.
    /// \param m    a debug message to display
    ///             if null, no trace is output.
    /// \param s    the state
    /// \param sym  the symbol (for its value and location).
    /// \warning the contents of \a sym.value is stolen.
    void yypush_ (const char* m, state_type s, YY_MOVE_REF (symbol_type) sym);

    /// Pop \a n symbols from the stack.
    void yypop_ (int n = 1) YY_NOEXCEPT;

    /// Constants.
    enum
    {
      yylast_ = 1314,     ///< Last index in yytable_.
      yynnts_ = 41,  ///< Number of nonterminal symbols.
      yyfinal_ = 106 ///< Termination state number.
    };


    // User arguments.
    sqf::sqc::tokenizer &tokenizer;
    sqf::sqc::bison::astnode& result;
    sqf::sqc::parser& actual;
    std::string fpath;

  };

  inline
  parser::symbol_kind_type
  parser::yytranslate_ (int t) YY_NOEXCEPT
  {
    // YYTRANSLATE[TOKEN-NUM] -- Symbol number corresponding to
    // TOKEN-NUM as returned by yylex.
    static
    const signed char
    translate_table[] =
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
      35,    36,    37,    38,    39,    40,    41,    42,    43,    44,
      45,    46,    47,    48,    49,    50,    51,    52,    53,    54,
      55,    56,    57,    58,    59,    60,    61,    62,    63,    64,
      65,    66,    67,    68,    69,    70,    71
    };
    // Last valid token kind.
    const int code_max = 326;

    if (t <= 0)
      return symbol_kind::S_YYEOF;
    else if (t <= code_max)
      return static_cast <symbol_kind_type> (translate_table[t]);
    else
      return symbol_kind::S_YYUNDEF;
  }

  // basic_symbol.
  template <typename Base>
  parser::basic_symbol<Base>::basic_symbol (const basic_symbol& that)
    : Base (that)
    , value ()
    , location (that.location)
  {
    switch (this->kind ())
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
        value.copy< sqf::sqc::bison::astnode > (YY_MOVE (that.value));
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
        value.copy< tokenizer::token > (YY_MOVE (that.value));
        break;

      default:
        break;
    }

  }




  template <typename Base>
  parser::symbol_kind_type
  parser::basic_symbol<Base>::type_get () const YY_NOEXCEPT
  {
    return this->kind ();
  }


  template <typename Base>
  bool
  parser::basic_symbol<Base>::empty () const YY_NOEXCEPT
  {
    return this->kind () == symbol_kind::S_YYEMPTY;
  }

  template <typename Base>
  void
  parser::basic_symbol<Base>::move (basic_symbol& s)
  {
    super_type::move (s);
    switch (this->kind ())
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
        value.move< sqf::sqc::bison::astnode > (YY_MOVE (s.value));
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
        value.move< tokenizer::token > (YY_MOVE (s.value));
        break;

      default:
        break;
    }

    location = YY_MOVE (s.location);
  }

  // by_kind.
  inline
  parser::by_kind::by_kind () YY_NOEXCEPT
    : kind_ (symbol_kind::S_YYEMPTY)
  {}

#if 201103L <= YY_CPLUSPLUS
  inline
  parser::by_kind::by_kind (by_kind&& that) YY_NOEXCEPT
    : kind_ (that.kind_)
  {
    that.clear ();
  }
#endif

  inline
  parser::by_kind::by_kind (const by_kind& that) YY_NOEXCEPT
    : kind_ (that.kind_)
  {}

  inline
  parser::by_kind::by_kind (token_kind_type t) YY_NOEXCEPT
    : kind_ (yytranslate_ (t))
  {}



  inline
  void
  parser::by_kind::clear () YY_NOEXCEPT
  {
    kind_ = symbol_kind::S_YYEMPTY;
  }

  inline
  void
  parser::by_kind::move (by_kind& that)
  {
    kind_ = that.kind_;
    that.clear ();
  }

  inline
  parser::symbol_kind_type
  parser::by_kind::kind () const YY_NOEXCEPT
  {
    return kind_;
  }


  inline
  parser::symbol_kind_type
  parser::by_kind::type_get () const YY_NOEXCEPT
  {
    return this->kind ();
  }


#line 8 "parser.y"
} } } //  sqf::sqc::bison 
#line 2999 "parser.tab.hh"




#endif // !YY_YY_PARSER_TAB_HH_INCLUDED
