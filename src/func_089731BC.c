#include "types.h"

typedef struct { s32 a; s32 b; } T;
void func_08973054(void* p, s32 b);
void func_089731BC(void* p, T* t) { func_08973054(p, t->b); }
