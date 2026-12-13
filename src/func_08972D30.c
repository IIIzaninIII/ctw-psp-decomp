#include "types.h"

typedef struct { s32 a; s32 b; } T;
void func_08972A74(void* p, s32 b);
void func_08972D30(void* p, T* t) { func_08972A74(p, t->b); }
