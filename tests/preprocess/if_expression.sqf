#define ENABLED 1
#define DISABLED 0
#define VERSION 3
#if 0 && 1
wrong-and
#else
and-false
#endif
#if ENABLED && defined(ENABLED) && !defined(MISSING)
defined-true
#else
wrong-defined
#endif
#if defined MISSING || (VERSION >= 3 && DISABLED == 0)
grouped-true
#else
wrong-grouped
#endif
#if 0 || 1 && 0
wrong-precedence
#else
precedence-false
#endif
#if 1 + 1
wrong-unsupported
#else
unsupported-false
#endif
#if defined(ENABLED)trailing
wrong-defined-adjacency
#else
defined-adjacency-false
#endif
