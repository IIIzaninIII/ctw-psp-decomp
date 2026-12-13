#include "types.h"

typedef struct { s32 a, b; } E;
typedef struct { E e[3]; s32 i; } S;
void func_0881C048(E* e);
void func_0881B63C(S* p) { func_0881C048(&p->e[p->i]); }
