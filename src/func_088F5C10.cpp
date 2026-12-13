#include "types.h"

extern "C" {
#include "globals.h"
void func_088F5A44(void*, s32);
s32 func_08989650(void*);
void func_08BB3040(void*);
typedef struct { u8 pad[0x6ec]; u8 a; u8 pad2[0xc]; u8 b; u8 pad3[0x844 - 0x6fa]; s32 c; } S;
void func_088F5C10(S* p) { p->a = 0; func_088F5A44(p, 0); p->b = 0; if (*(void**)((u8*)&D_08C11258) != 0 && func_08989650(((u8*)&D_08C11258)) == 0x10 && *(void**)((u8*)&D_08C11258) != 0) func_08BB3040(*(void**)((u8*)&D_08C11258)); p->c = 0; }
}
