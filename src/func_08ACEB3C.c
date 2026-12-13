#include "types.h"

typedef struct { u8 pad[0x600]; s32 a; s32 b; } S;
void func_08ACEB3C(S* p, u8 v) { if (v) { p->a = 0xccd; p->b = 0x333; } else { p->a = 0x1000; p->b = 0x1000; } }
