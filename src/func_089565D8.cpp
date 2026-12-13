#include "types.h"

extern "C" {
#include "globals.h"
void func_088E117C(void*, void*, s32);
void func_08965184(void*, s32);
typedef struct { u8 pad[0xc4]; s32 s; u8 pad2[0x3440 - 0xc8]; void* a; } S;
void func_089565D8(S* p) { if (p->a != 0) { func_088E117C(D_08C10978, p->a, 1); p->a = 0; } func_08965184(((u8*)&D_08C0C060), 1); p->s = 7; }
}
