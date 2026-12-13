#include "types.h"

typedef struct { s32 a, b; } E;
typedef struct { E e[3]; s32 i; } S;
void func_0881C1E0(E* e);
void func_0881B6A8(S* p) { func_0881C1E0(&p->e[p->i]); }
