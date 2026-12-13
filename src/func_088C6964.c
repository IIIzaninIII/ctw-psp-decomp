#include "types.h"

typedef struct { u8 pad[0x60]; s16 a; s16 f; s32 b; } S;
void func_088C6964(S* p) { p->b = 0; p->f |= 3; p->a = 0; }
