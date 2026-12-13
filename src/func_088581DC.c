#include "types.h"

typedef struct { u8 pad[0x34]; s32 a; s32 b; } S;
void func_088581DC(S* p, s32 a, s32 b) { p->a = a << 12; p->b = b << 12; }
