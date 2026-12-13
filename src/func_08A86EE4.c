#include "types.h"

typedef struct { s16 a; s16 b; } T;
void func_08A86EE4(s32 v, T* t, u8 f) { t->a = v + 0xff00; if (f) { t->b = 0; } }
