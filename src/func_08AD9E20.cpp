#include "types.h"

extern "C" {
#include "globals.h"
void* func_0886E4C8(void*);
void func_08A6E72C(void*, s32);
typedef struct { u8 pad[0xe0]; void** e; } S;
void func_08AD9E20(S* p, s32 i, s32 v) { if (p->e[i] != 0 && func_0886E4C8(p->e[i]) != 0) func_08A6E72C(func_0886E4C8(p->e[i]), v); }
}
