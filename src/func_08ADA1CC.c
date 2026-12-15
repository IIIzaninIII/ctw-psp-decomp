#include "types.h"
typedef struct { s16 adj; s16 pad; void (*fn)(u8 *, s32, s32); } E_08ADA1CC;
typedef struct { u8 pad[0x18]; E_08ADA1CC e; } V_08ADA1CC;
typedef struct { u8 pad[0xF4]; s32 f_F4; u8 pad2[0xAC]; V_08ADA1CC *vt; } S_08ADA1CC;
void func_08ADA1CC(S_08ADA1CC *arg0, s32 a) {
    E_08ADA1CC *e;
    s32 v;
    s32 off;
    arg0->f_F4 = a;
    v = -(a * 32) + 80;
    e = &arg0->vt->e;
    off = 0x104;
    e->fn((u8 *)arg0 + off + e->adj, 0x2C, v);
}
