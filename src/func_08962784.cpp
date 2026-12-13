#include "types.h"

extern "C" {
#include "globals.h"
void func_088E117C(void*, void*, s32);
void func_08965184(void*, s32);
typedef struct { u8 pad[0x138]; void* a; } S;
void func_08962784(S* p) { if (p->a != 0) { func_088E117C(D_08C10978, p->a, 1); p->a = 0; } func_08965184(((u8*)&D_08C0C060), 1); }
}
