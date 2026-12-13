#include "types.h"

typedef struct { u8 pad[0xbc]; s32 a; u8 pad2[0x20]; u8 sub[0x18]; s32 f8; s32 fc; u8 pad3[0x2d]; u8 b; u8 pad4[2]; s32 c; } S;
void func_08A54760(void* p);
void func_089280B0(S* p) { func_08A54760(p->sub); p->a = 0; p->b = 0; p->c = 0; p->fc = 0; p->f8 = 0; }
