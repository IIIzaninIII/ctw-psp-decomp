#include "types.h"

extern "C" {
#include "globals.h"
void func_0893FF70(void*);
void func_08A0AD38(void*);
void func_08A13F88(void*, s32);
typedef struct { s32 v; u8 pad[0xc]; s32 k; u8 pad2[0xc]; u8 q[4]; } S;
s32 func_08940004(S* p) { func_0893FF70(p->q); func_08A0AD38(p); if (p->k != 0x41d && p->k != 0x409 && p->k != 0xffff) func_08A13F88(D_08BF48D8, p->k); return p->v; }
}
