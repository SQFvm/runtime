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
 ** Define the  ::sqf::parser::sqf::bison ::parser class.
 */

// C++ LALR(1) parser skeleton written by Akim Demaille.

// DO NOT RELY ON FEATURES THAT ARE NOT DOCUMENTED in the manual,
// especially those whose name start with YY_ or yy_.  They are
// private implementation details that can be changed or removed.

#ifndef YY_YY_PARSER_TAB_HH_INCLUDED
# define YY_YY_PARSER_TAB_HH_INCLUDED
// "%code requires" blocks.
#line 33 "parser.y"

    #ifdef __GNUG__
        #pragma GCC diagnostic push
        #pragma GCC diagnostic ignored "-Wall"
    #endif
    #ifdef _MSC_VER
        #pragma warning(push, 0)
    #endif
    namespace sqf::runtime
    {
         class runtime;
    }
    namespace sqf::parser::sqf
    {
         class parser;
    }
    #include "astnode.hpp"

#line 68 "parser.tab.hh"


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

#line 9 "parser.y"
namespace sqf { namespace parser { namespace sqf { namespace bison  {
#line 204 "parser.tab.hh"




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
      // statements
      // statement
      // value
      // exp_list
      // code
      // array
      // assignment
      // expression
      // exp0
      // exp1
      // exp2
      // exp3
      // exp4
      // exp5
      // exp6
      // exp7
      // exp8
      // exp9
      // expu
      char dummy1[sizeof (::sqf::parser::sqf::bison::astnode)];

      // "false"
      // "true"
      // "private"
      // "{"
      // "}"
      // "("
      // ")"
      // "["
      // "]"
      // ";"
      // ","
      // "="
      // OPERATOR_B_0
      // OPERATOR_B_1
      // OPERATOR_B_2
      // OPERATOR_B_3
      // OPERATOR_B_4
      // OPERATOR_B_5
      // OPERATOR_B_6
      // OPERATOR_B_7
      // OPERATOR_B_8
      // OPERATOR_B_9
      // OPERATOR_BU_0
      // OPERATOR_BU_1
      // OPERATOR_BU_2
      // OPERATOR_BU_3
      // OPERATOR_BU_4
      // OPERATOR_BU_5
      // OPERATOR_BU_6
      // OPERATOR_BU_7
      // OPERATOR_BU_8
      // OPERATOR_BU_9
      // OPERATOR_BN_0
      // OPERATOR_BN_1
      // OPERATOR_BN_2
      // OPERATOR_BN_3
      // OPERATOR_BN_4
      // OPERATOR_BN_5
      // OPERATOR_BN_6
      // OPERATOR_BN_7
      // OPERATOR_BN_8
      // OPERATOR_BN_9
      // OPERATOR_BUN_0
      // OPERATOR_BUN_1
      // OPERATOR_BUN_2
      // OPERATOR_BUN_3
      // OPERATOR_BUN_4
      // OPERATOR_BUN_5
      // OPERATOR_BUN_6
      // OPERATOR_BUN_7
      // OPERATOR_BUN_8
      // OPERATOR_BUN_9
      // OPERATOR_U
      // OPERATOR_N
      // OPERATOR_UN
      // IDENT
      // NUMBER
      // HEXNUMBER
      // STRING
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
    END_OF_FILE = 0,               // END_OF_FILE
    YYerror = 256,                 // error
    YYUNDEF = 257,                 // "invalid token"
    INVALID = 258,                 // INVALID
    FALSE = 259,                   // "false"
    TRUE = 260,                    // "true"
    PRIVATE = 261,                 // "private"
    CURLYO = 262,                  // "{"
    CURLYC = 263,                  // "}"
    ROUNDO = 264,                  // "("
    ROUNDC = 265,                  // ")"
    SQUAREO = 266,                 // "["
    SQUAREC = 267,                 // "]"
    SEMICOLON = 268,               // ";"
    COMMA = 269,                   // ","
    EQUAL = 270,                   // "="
    OPERATOR_B_0 = 271,            // OPERATOR_B_0
    OPERATOR_B_1 = 272,            // OPERATOR_B_1
    OPERATOR_B_2 = 273,            // OPERATOR_B_2
    OPERATOR_B_3 = 274,            // OPERATOR_B_3
    OPERATOR_B_4 = 275,            // OPERATOR_B_4
    OPERATOR_B_5 = 276,            // OPERATOR_B_5
    OPERATOR_B_6 = 277,            // OPERATOR_B_6
    OPERATOR_B_7 = 278,            // OPERATOR_B_7
    OPERATOR_B_8 = 279,            // OPERATOR_B_8
    OPERATOR_B_9 = 280,            // OPERATOR_B_9
    OPERATOR_BU_0 = 281,           // OPERATOR_BU_0
    OPERATOR_BU_1 = 282,           // OPERATOR_BU_1
    OPERATOR_BU_2 = 283,           // OPERATOR_BU_2
    OPERATOR_BU_3 = 284,           // OPERATOR_BU_3
    OPERATOR_BU_4 = 285,           // OPERATOR_BU_4
    OPERATOR_BU_5 = 286,           // OPERATOR_BU_5
    OPERATOR_BU_6 = 287,           // OPERATOR_BU_6
    OPERATOR_BU_7 = 288,           // OPERATOR_BU_7
    OPERATOR_BU_8 = 289,           // OPERATOR_BU_8
    OPERATOR_BU_9 = 290,           // OPERATOR_BU_9
    OPERATOR_BN_0 = 291,           // OPERATOR_BN_0
    OPERATOR_BN_1 = 292,           // OPERATOR_BN_1
    OPERATOR_BN_2 = 293,           // OPERATOR_BN_2
    OPERATOR_BN_3 = 294,           // OPERATOR_BN_3
    OPERATOR_BN_4 = 295,           // OPERATOR_BN_4
    OPERATOR_BN_5 = 296,           // OPERATOR_BN_5
    OPERATOR_BN_6 = 297,           // OPERATOR_BN_6
    OPERATOR_BN_7 = 298,           // OPERATOR_BN_7
    OPERATOR_BN_8 = 299,           // OPERATOR_BN_8
    OPERATOR_BN_9 = 300,           // OPERATOR_BN_9
    OPERATOR_BUN_0 = 301,          // OPERATOR_BUN_0
    OPERATOR_BUN_1 = 302,          // OPERATOR_BUN_1
    OPERATOR_BUN_2 = 303,          // OPERATOR_BUN_2
    OPERATOR_BUN_3 = 304,          // OPERATOR_BUN_3
    OPERATOR_BUN_4 = 305,          // OPERATOR_BUN_4
    OPERATOR_BUN_5 = 306,          // OPERATOR_BUN_5
    OPERATOR_BUN_6 = 307,          // OPERATOR_BUN_6
    OPERATOR_BUN_7 = 308,          // OPERATOR_BUN_7
    OPERATOR_BUN_8 = 309,          // OPERATOR_BUN_8
    OPERATOR_BUN_9 = 310,          // OPERATOR_BUN_9
    OPERATOR_U = 311,              // OPERATOR_U
    OPERATOR_N = 312,              // OPERATOR_N
    OPERATOR_UN = 313,             // OPERATOR_UN
    IDENT = 314,                   // IDENT
    NUMBER = 315,                  // NUMBER
    HEXNUMBER = 316,               // HEXNUMBER
    STRING = 317                   // STRING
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
        YYNTOKENS = 63, ///< Number of tokens.
        S_YYEMPTY = -2,
        S_YYEOF = 0,                             // END_OF_FILE
        S_YYerror = 1,                           // error
        S_YYUNDEF = 2,                           // "invalid token"
        S_INVALID = 3,                           // INVALID
        S_FALSE = 4,                             // "false"
        S_TRUE = 5,                              // "true"
        S_PRIVATE = 6,                           // "private"
        S_CURLYO = 7,                            // "{"
        S_CURLYC = 8,                            // "}"
        S_ROUNDO = 9,                            // "("
        S_ROUNDC = 10,                           // ")"
        S_SQUAREO = 11,                          // "["
        S_SQUAREC = 12,                          // "]"
        S_SEMICOLON = 13,                        // ";"
        S_COMMA = 14,                            // ","
        S_EQUAL = 15,                            // "="
        S_OPERATOR_B_0 = 16,                     // OPERATOR_B_0
        S_OPERATOR_B_1 = 17,                     // OPERATOR_B_1
        S_OPERATOR_B_2 = 18,                     // OPERATOR_B_2
        S_OPERATOR_B_3 = 19,                     // OPERATOR_B_3
        S_OPERATOR_B_4 = 20,                     // OPERATOR_B_4
        S_OPERATOR_B_5 = 21,                     // OPERATOR_B_5
        S_OPERATOR_B_6 = 22,                     // OPERATOR_B_6
        S_OPERATOR_B_7 = 23,                     // OPERATOR_B_7
        S_OPERATOR_B_8 = 24,                     // OPERATOR_B_8
        S_OPERATOR_B_9 = 25,                     // OPERATOR_B_9
        S_OPERATOR_BU_0 = 26,                    // OPERATOR_BU_0
        S_OPERATOR_BU_1 = 27,                    // OPERATOR_BU_1
        S_OPERATOR_BU_2 = 28,                    // OPERATOR_BU_2
        S_OPERATOR_BU_3 = 29,                    // OPERATOR_BU_3
        S_OPERATOR_BU_4 = 30,                    // OPERATOR_BU_4
        S_OPERATOR_BU_5 = 31,                    // OPERATOR_BU_5
        S_OPERATOR_BU_6 = 32,                    // OPERATOR_BU_6
        S_OPERATOR_BU_7 = 33,                    // OPERATOR_BU_7
        S_OPERATOR_BU_8 = 34,                    // OPERATOR_BU_8
        S_OPERATOR_BU_9 = 35,                    // OPERATOR_BU_9
        S_OPERATOR_BN_0 = 36,                    // OPERATOR_BN_0
        S_OPERATOR_BN_1 = 37,                    // OPERATOR_BN_1
        S_OPERATOR_BN_2 = 38,                    // OPERATOR_BN_2
        S_OPERATOR_BN_3 = 39,                    // OPERATOR_BN_3
        S_OPERATOR_BN_4 = 40,                    // OPERATOR_BN_4
        S_OPERATOR_BN_5 = 41,                    // OPERATOR_BN_5
        S_OPERATOR_BN_6 = 42,                    // OPERATOR_BN_6
        S_OPERATOR_BN_7 = 43,                    // OPERATOR_BN_7
        S_OPERATOR_BN_8 = 44,                    // OPERATOR_BN_8
        S_OPERATOR_BN_9 = 45,                    // OPERATOR_BN_9
        S_OPERATOR_BUN_0 = 46,                   // OPERATOR_BUN_0
        S_OPERATOR_BUN_1 = 47,                   // OPERATOR_BUN_1
        S_OPERATOR_BUN_2 = 48,                   // OPERATOR_BUN_2
        S_OPERATOR_BUN_3 = 49,                   // OPERATOR_BUN_3
        S_OPERATOR_BUN_4 = 50,                   // OPERATOR_BUN_4
        S_OPERATOR_BUN_5 = 51,                   // OPERATOR_BUN_5
        S_OPERATOR_BUN_6 = 52,                   // OPERATOR_BUN_6
        S_OPERATOR_BUN_7 = 53,                   // OPERATOR_BUN_7
        S_OPERATOR_BUN_8 = 54,                   // OPERATOR_BUN_8
        S_OPERATOR_BUN_9 = 55,                   // OPERATOR_BUN_9
        S_OPERATOR_U = 56,                       // OPERATOR_U
        S_OPERATOR_N = 57,                       // OPERATOR_N
        S_OPERATOR_UN = 58,                      // OPERATOR_UN
        S_IDENT = 59,                            // IDENT
        S_NUMBER = 60,                           // NUMBER
        S_HEXNUMBER = 61,                        // HEXNUMBER
        S_STRING = 62,                           // STRING
        S_YYACCEPT = 63,                         // $accept
        S_start = 64,                            // start
        S_statements = 65,                       // statements
        S_statement = 66,                        // statement
        S_separator = 67,                        // separator
        S_separators = 68,                       // separators
        S_value = 69,                            // value
        S_exp_list = 70,                         // exp_list
        S_code = 71,                             // code
        S_array = 72,                            // array
        S_assignment = 73,                       // assignment
        S_expression = 74,                       // expression
        S_exp0 = 75,                             // exp0
        S_exp1 = 76,                             // exp1
        S_exp2 = 77,                             // exp2
        S_exp3 = 78,                             // exp3
        S_exp4 = 79,                             // exp4
        S_exp5 = 80,                             // exp5
        S_exp6 = 81,                             // exp6
        S_exp7 = 82,                             // exp7
        S_exp8 = 83,                             // exp8
        S_exp9 = 84,                             // exp9
        S_expu = 85                              // expu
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
        value.move< ::sqf::parser::sqf::bison::astnode > (std::move (that.value));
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
      basic_symbol (typename Base::kind_type t, ::sqf::parser::sqf::bison::astnode&& v, location_type&& l)
        : Base (t)
        , value (std::move (v))
        , location (std::move (l))
      {}
#else
      basic_symbol (typename Base::kind_type t, const ::sqf::parser::sqf::bison::astnode& v, const location_type& l)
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
        value.template destroy< ::sqf::parser::sqf::bison::astnode > ();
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
    parser (::sqf::parser::sqf::tokenizer &tokenizer_yyarg, ::sqf::parser::sqf::bison::astnode& result_yyarg, ::sqf::parser::sqf::parser& actual_yyarg, ::sqf::runtime::runtime &runtime_yyarg);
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
      make_END_OF_FILE (location_type l)
      {
        return symbol_type (token::END_OF_FILE, std::move (l));
      }
#else
      static
      symbol_type
      make_END_OF_FILE (const location_type& l)
      {
        return symbol_type (token::END_OF_FILE, l);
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
      make_INVALID (location_type l)
      {
        return symbol_type (token::INVALID, std::move (l));
      }
#else
      static
      symbol_type
      make_INVALID (const location_type& l)
      {
        return symbol_type (token::INVALID, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_FALSE (tokenizer::token v, location_type l)
      {
        return symbol_type (token::FALSE, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_FALSE (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::FALSE, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_TRUE (tokenizer::token v, location_type l)
      {
        return symbol_type (token::TRUE, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_TRUE (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::TRUE, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_PRIVATE (tokenizer::token v, location_type l)
      {
        return symbol_type (token::PRIVATE, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_PRIVATE (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::PRIVATE, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_CURLYO (tokenizer::token v, location_type l)
      {
        return symbol_type (token::CURLYO, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_CURLYO (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::CURLYO, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_CURLYC (tokenizer::token v, location_type l)
      {
        return symbol_type (token::CURLYC, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_CURLYC (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::CURLYC, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_ROUNDO (tokenizer::token v, location_type l)
      {
        return symbol_type (token::ROUNDO, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_ROUNDO (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::ROUNDO, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_ROUNDC (tokenizer::token v, location_type l)
      {
        return symbol_type (token::ROUNDC, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_ROUNDC (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::ROUNDC, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_SQUAREO (tokenizer::token v, location_type l)
      {
        return symbol_type (token::SQUAREO, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_SQUAREO (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::SQUAREO, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_SQUAREC (tokenizer::token v, location_type l)
      {
        return symbol_type (token::SQUAREC, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_SQUAREC (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::SQUAREC, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_SEMICOLON (tokenizer::token v, location_type l)
      {
        return symbol_type (token::SEMICOLON, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_SEMICOLON (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::SEMICOLON, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_COMMA (tokenizer::token v, location_type l)
      {
        return symbol_type (token::COMMA, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_COMMA (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::COMMA, v, l);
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
      make_OPERATOR_B_0 (tokenizer::token v, location_type l)
      {
        return symbol_type (token::OPERATOR_B_0, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_OPERATOR_B_0 (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::OPERATOR_B_0, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_OPERATOR_B_1 (tokenizer::token v, location_type l)
      {
        return symbol_type (token::OPERATOR_B_1, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_OPERATOR_B_1 (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::OPERATOR_B_1, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_OPERATOR_B_2 (tokenizer::token v, location_type l)
      {
        return symbol_type (token::OPERATOR_B_2, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_OPERATOR_B_2 (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::OPERATOR_B_2, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_OPERATOR_B_3 (tokenizer::token v, location_type l)
      {
        return symbol_type (token::OPERATOR_B_3, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_OPERATOR_B_3 (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::OPERATOR_B_3, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_OPERATOR_B_4 (tokenizer::token v, location_type l)
      {
        return symbol_type (token::OPERATOR_B_4, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_OPERATOR_B_4 (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::OPERATOR_B_4, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_OPERATOR_B_5 (tokenizer::token v, location_type l)
      {
        return symbol_type (token::OPERATOR_B_5, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_OPERATOR_B_5 (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::OPERATOR_B_5, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_OPERATOR_B_6 (tokenizer::token v, location_type l)
      {
        return symbol_type (token::OPERATOR_B_6, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_OPERATOR_B_6 (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::OPERATOR_B_6, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_OPERATOR_B_7 (tokenizer::token v, location_type l)
      {
        return symbol_type (token::OPERATOR_B_7, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_OPERATOR_B_7 (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::OPERATOR_B_7, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_OPERATOR_B_8 (tokenizer::token v, location_type l)
      {
        return symbol_type (token::OPERATOR_B_8, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_OPERATOR_B_8 (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::OPERATOR_B_8, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_OPERATOR_B_9 (tokenizer::token v, location_type l)
      {
        return symbol_type (token::OPERATOR_B_9, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_OPERATOR_B_9 (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::OPERATOR_B_9, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_OPERATOR_BU_0 (tokenizer::token v, location_type l)
      {
        return symbol_type (token::OPERATOR_BU_0, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_OPERATOR_BU_0 (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::OPERATOR_BU_0, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_OPERATOR_BU_1 (tokenizer::token v, location_type l)
      {
        return symbol_type (token::OPERATOR_BU_1, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_OPERATOR_BU_1 (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::OPERATOR_BU_1, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_OPERATOR_BU_2 (tokenizer::token v, location_type l)
      {
        return symbol_type (token::OPERATOR_BU_2, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_OPERATOR_BU_2 (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::OPERATOR_BU_2, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_OPERATOR_BU_3 (tokenizer::token v, location_type l)
      {
        return symbol_type (token::OPERATOR_BU_3, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_OPERATOR_BU_3 (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::OPERATOR_BU_3, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_OPERATOR_BU_4 (tokenizer::token v, location_type l)
      {
        return symbol_type (token::OPERATOR_BU_4, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_OPERATOR_BU_4 (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::OPERATOR_BU_4, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_OPERATOR_BU_5 (tokenizer::token v, location_type l)
      {
        return symbol_type (token::OPERATOR_BU_5, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_OPERATOR_BU_5 (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::OPERATOR_BU_5, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_OPERATOR_BU_6 (tokenizer::token v, location_type l)
      {
        return symbol_type (token::OPERATOR_BU_6, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_OPERATOR_BU_6 (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::OPERATOR_BU_6, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_OPERATOR_BU_7 (tokenizer::token v, location_type l)
      {
        return symbol_type (token::OPERATOR_BU_7, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_OPERATOR_BU_7 (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::OPERATOR_BU_7, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_OPERATOR_BU_8 (tokenizer::token v, location_type l)
      {
        return symbol_type (token::OPERATOR_BU_8, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_OPERATOR_BU_8 (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::OPERATOR_BU_8, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_OPERATOR_BU_9 (tokenizer::token v, location_type l)
      {
        return symbol_type (token::OPERATOR_BU_9, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_OPERATOR_BU_9 (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::OPERATOR_BU_9, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_OPERATOR_BN_0 (tokenizer::token v, location_type l)
      {
        return symbol_type (token::OPERATOR_BN_0, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_OPERATOR_BN_0 (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::OPERATOR_BN_0, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_OPERATOR_BN_1 (tokenizer::token v, location_type l)
      {
        return symbol_type (token::OPERATOR_BN_1, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_OPERATOR_BN_1 (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::OPERATOR_BN_1, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_OPERATOR_BN_2 (tokenizer::token v, location_type l)
      {
        return symbol_type (token::OPERATOR_BN_2, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_OPERATOR_BN_2 (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::OPERATOR_BN_2, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_OPERATOR_BN_3 (tokenizer::token v, location_type l)
      {
        return symbol_type (token::OPERATOR_BN_3, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_OPERATOR_BN_3 (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::OPERATOR_BN_3, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_OPERATOR_BN_4 (tokenizer::token v, location_type l)
      {
        return symbol_type (token::OPERATOR_BN_4, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_OPERATOR_BN_4 (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::OPERATOR_BN_4, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_OPERATOR_BN_5 (tokenizer::token v, location_type l)
      {
        return symbol_type (token::OPERATOR_BN_5, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_OPERATOR_BN_5 (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::OPERATOR_BN_5, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_OPERATOR_BN_6 (tokenizer::token v, location_type l)
      {
        return symbol_type (token::OPERATOR_BN_6, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_OPERATOR_BN_6 (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::OPERATOR_BN_6, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_OPERATOR_BN_7 (tokenizer::token v, location_type l)
      {
        return symbol_type (token::OPERATOR_BN_7, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_OPERATOR_BN_7 (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::OPERATOR_BN_7, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_OPERATOR_BN_8 (tokenizer::token v, location_type l)
      {
        return symbol_type (token::OPERATOR_BN_8, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_OPERATOR_BN_8 (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::OPERATOR_BN_8, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_OPERATOR_BN_9 (tokenizer::token v, location_type l)
      {
        return symbol_type (token::OPERATOR_BN_9, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_OPERATOR_BN_9 (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::OPERATOR_BN_9, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_OPERATOR_BUN_0 (tokenizer::token v, location_type l)
      {
        return symbol_type (token::OPERATOR_BUN_0, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_OPERATOR_BUN_0 (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::OPERATOR_BUN_0, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_OPERATOR_BUN_1 (tokenizer::token v, location_type l)
      {
        return symbol_type (token::OPERATOR_BUN_1, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_OPERATOR_BUN_1 (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::OPERATOR_BUN_1, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_OPERATOR_BUN_2 (tokenizer::token v, location_type l)
      {
        return symbol_type (token::OPERATOR_BUN_2, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_OPERATOR_BUN_2 (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::OPERATOR_BUN_2, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_OPERATOR_BUN_3 (tokenizer::token v, location_type l)
      {
        return symbol_type (token::OPERATOR_BUN_3, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_OPERATOR_BUN_3 (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::OPERATOR_BUN_3, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_OPERATOR_BUN_4 (tokenizer::token v, location_type l)
      {
        return symbol_type (token::OPERATOR_BUN_4, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_OPERATOR_BUN_4 (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::OPERATOR_BUN_4, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_OPERATOR_BUN_5 (tokenizer::token v, location_type l)
      {
        return symbol_type (token::OPERATOR_BUN_5, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_OPERATOR_BUN_5 (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::OPERATOR_BUN_5, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_OPERATOR_BUN_6 (tokenizer::token v, location_type l)
      {
        return symbol_type (token::OPERATOR_BUN_6, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_OPERATOR_BUN_6 (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::OPERATOR_BUN_6, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_OPERATOR_BUN_7 (tokenizer::token v, location_type l)
      {
        return symbol_type (token::OPERATOR_BUN_7, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_OPERATOR_BUN_7 (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::OPERATOR_BUN_7, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_OPERATOR_BUN_8 (tokenizer::token v, location_type l)
      {
        return symbol_type (token::OPERATOR_BUN_8, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_OPERATOR_BUN_8 (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::OPERATOR_BUN_8, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_OPERATOR_BUN_9 (tokenizer::token v, location_type l)
      {
        return symbol_type (token::OPERATOR_BUN_9, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_OPERATOR_BUN_9 (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::OPERATOR_BUN_9, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_OPERATOR_U (tokenizer::token v, location_type l)
      {
        return symbol_type (token::OPERATOR_U, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_OPERATOR_U (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::OPERATOR_U, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_OPERATOR_N (tokenizer::token v, location_type l)
      {
        return symbol_type (token::OPERATOR_N, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_OPERATOR_N (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::OPERATOR_N, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_OPERATOR_UN (tokenizer::token v, location_type l)
      {
        return symbol_type (token::OPERATOR_UN, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_OPERATOR_UN (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::OPERATOR_UN, v, l);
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
      make_HEXNUMBER (tokenizer::token v, location_type l)
      {
        return symbol_type (token::HEXNUMBER, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_HEXNUMBER (const tokenizer::token& v, const location_type& l)
      {
        return symbol_type (token::HEXNUMBER, v, l);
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
    typedef unsigned char state_type;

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
    static const signed char yydefgoto_[];

    // YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
    // positive, shift that token.  If negative, reduce the rule whose
    // number is the opposite.  If YYTABLE_NINF, syntax error.
    static const unsigned char yytable_[];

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
      yylast_ = 537,     ///< Last index in yytable_.
      yynnts_ = 23,  ///< Number of nonterminal symbols.
      yyfinal_ = 101 ///< Termination state number.
    };


    // User arguments.
    ::sqf::parser::sqf::tokenizer &tokenizer;
    ::sqf::parser::sqf::bison::astnode& result;
    ::sqf::parser::sqf::parser& actual;
    ::sqf::runtime::runtime &runtime;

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
      55,    56,    57,    58,    59,    60,    61,    62
    };
    // Last valid token kind.
    const int code_max = 317;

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
        value.copy< ::sqf::parser::sqf::bison::astnode > (YY_MOVE (that.value));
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
        value.move< ::sqf::parser::sqf::bison::astnode > (YY_MOVE (s.value));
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


#line 9 "parser.y"
} } } } //  ::sqf::parser::sqf::bison 
#line 2743 "parser.tab.hh"


// "%code provides" blocks.
#line 24 "parser.y"

    #ifdef __GNUG__
        #pragma GCC diagnostic pop
    #endif
    #ifdef _MSC_VER
        #pragma warning(pop)
    #endif

#line 2756 "parser.tab.hh"


#endif // !YY_YY_PARSER_TAB_HH_INCLUDED
