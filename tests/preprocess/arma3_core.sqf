#define VALUE 7
#define VALUES(FIRST,...) FIRST,__VA_ARGS__
#define OPTIONAL(...) __VA_OPT__(yes)__VA_OPT_INV__(no)
#define PICK(...) __VA_SELECT__(1)
#define QUOTE_VALUE(VALUE) #VALUE
#define APPLY_VALUES(...) __VA_APPLY__(QUOTE_VALUE)
#if VALUE == 7
VALUE
#else
wrong
#endif
"VALUE"
'VALUE'
VALUES(1,2,3)
__FILE_NAME__
__FILE_SHORT__
__COUNTER__ __COUNTER__
OPTIONAL()
OPTIONAL(a)
PICK(a,b,c)
APPLY_VALUES(a,b)
__EVAL(1+1)
