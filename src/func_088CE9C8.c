#include "types.h"

typedef struct { u8 pad[0x41d8]; s32 v; } S;
void func_088CF7D0(S* p, s32 a, s32 b);
void func_088CE9C8(S* p, s32 a, s32 b) { p->v = b; func_088CF7D0(p, a, b); }
