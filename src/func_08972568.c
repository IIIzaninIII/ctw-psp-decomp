#include "types.h"

typedef struct { s32 a; void (*f)(void); } S;
void func_08972568(S* p) { if (p->f != 0) { p->f(); } }
