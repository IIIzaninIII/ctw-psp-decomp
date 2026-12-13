#include "types.h"

extern "C" {
#include "globals.h"
typedef struct { s32 a; s32 b; } V;
s32 func_0889696C(void*);
V* func_08896974(void*, s32);
s32 func_08908FA8(void*, s32, s32);
typedef struct { u8 pad[0x50]; s32 o; u8 pad2[0xc]; void* l; u8 pad3[0x2c]; s32 r; } S;
s32 func_0890B604(S* p) { s32 n = func_0889696C(p->l); V* v = func_08896974(p->l, n - 1); if (func_08908FA8(p, p->o + v->a, v->b) == 0) return 0; p->r = 0; return 1; }
}
