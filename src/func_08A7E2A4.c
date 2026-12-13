#include "types.h"

typedef struct { u8 pad[0x8e8]; u8 sub[0xdc]; u8 v; } S;
void func_0888B3D4(S* p, u8 a);
void func_0886E0A0(void* p, s32 a, s32 b);
void func_08A7E2A4(S* p) { if (p->v != 0) { func_0888B3D4(p, p->v); p->v = 0; } func_0886E0A0(p->sub, 0, 1); }
