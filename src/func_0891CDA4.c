#include "globals.h"

typedef struct { u8 padc[0xc]; s32 fc; s16 f10; u8 f12; u8 pad14[0x1]; s32 f14; s32 f18; s32 f1c; u8 f20; } S;
s32 func_088185A0(void*, void*);
static inline void init(S* p, s32 v0, s32 v1, s32 v2, s32 v3, s32 v4, s32 v5, s32 v6) { p->fc = v0; p->f10 = v1; p->f12 = v2; p->f14 = v3; p->f18 = v4; p->f1c = v5; p->f20 = v6; }
S* func_0891CDA4(S* p) { func_088185A0(p, D_1000041B); init(p, (s32)D_08B759D0, 0, 0, 0, 0, 0xf, 0); return p; }
