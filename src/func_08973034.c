#include "types.h"

typedef struct { s32 a; s32 b; } T;
void func_08972D4C(void* p, s32 b, s32 c);
void func_08973034(void* p, T* t) { func_08972D4C(p, t->b, 1); }
