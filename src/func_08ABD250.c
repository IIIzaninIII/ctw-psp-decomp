#include "types.h"

typedef struct { u8 pad[0x21]; s8 v; } S;
s32 func_08ABCBA4(S* p);
s32 func_08ABC798(s32 a);
void func_08ABD250(S* p, s32 b) { s32 a = func_08ABC798(func_08ABCBA4(p)); p->v = a - func_08ABC798(b); }
