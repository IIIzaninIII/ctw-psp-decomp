#include "types.h"

typedef struct { u8 pad[0xb0]; s32 a, b, c; } S;
void func_08942320(S* p, s32 a, s32 b, s32 c) { p->a = a; p->b = b; p->c = c; }
