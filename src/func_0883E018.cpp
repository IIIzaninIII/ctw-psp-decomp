#include "types.h"

extern "C" {
#include "globals.h"
s32 func_08989650(void*);
void func_0898DC38(void*, s32, s32, s32, s32, s32);
typedef struct { u8 pad[0x10]; s32 a; } S;
void func_0883E018(S* p) { if (func_08989650(((u8*)&D_08C11258)) != p->a) func_0898DC38(((u8*)&D_08C11258), p->a, 0, 0, 1, 0); }
}
