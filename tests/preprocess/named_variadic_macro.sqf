#define TAKE(args...) args
#define PREFIX(first, rest...) first:rest
#define STRINGIFY(args...) #args
TAKE(1,2,3)
TAKE()
PREFIX(head,one,two)
PREFIX(head)
STRINGIFY(alpha,beta)
