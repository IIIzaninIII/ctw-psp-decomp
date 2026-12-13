#include "types.h"

extern "C" {
#include "globals.h"
void func_08A614AC(void*, s32);
void func_08A7F0B8(void*, u8);
typedef struct { void* a; u8 b4; u8 b5; } S;
void func_08A60FE0(S* p) { p->b5 = 0; if (p->a != 0) { func_08A614AC(p->a, 3); p->a = 0; } func_08A7F0B8((u8*)&D_08C11258 + 8, ((u8*)&D_08C11258)[0x89]); }
}
