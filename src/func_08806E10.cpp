#include "types.h"

extern "C" {
#include "globals.h"
typedef struct { u8 b[0x3c]; } E;
typedef struct { u8 pad[0x1420]; E e[100]; } S;
s32 func_089401E8(E*);
void func_0893FFA0(void*, s32, s32);
void func_08806E10(S* p, s32 i, s32 a, s32 b) { E* e = &p->e[i]; if (func_089401E8(e) != 0) func_0893FFA0(e->b + 0x34, a, b); }
}
