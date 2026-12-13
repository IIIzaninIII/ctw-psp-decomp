#include "types.h"

typedef struct { s32 a, b; } E;
typedef struct { E e[3]; s32 i; } S;
void func_0881C0BC(E* e, s32 x);
void func_0881B660(S* p, s32 x) { func_0881C0BC(&p->e[p->i], x); }
