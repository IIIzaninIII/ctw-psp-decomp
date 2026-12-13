#include "types.h"

extern "C" {
#include "globals.h"
typedef struct { u8 b[0x14]; } E;
void func_08A791C4(E*);
void func_088E117C(void*, void*, s32);
typedef struct { u8 pad[0x14]; E e[6]; u8 pad2[0xe0 - 0x14 - 0x78]; void* m; } S;
void func_08A798D4(S* p) { for (u32 i = 0; i < 6; i++) func_08A791C4(&p->e[i]); if (p->m != 0) func_088E117C(D_08C10978, p->m, 0); }
}
