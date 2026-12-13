#include "globals.h"

typedef struct { u8 padc[0xc]; s32 fc; u8 f10; u8 f11; } S;
s32 func_088185A0(void*, void*);
static inline void init(S* p, s32 v0, s32 v1, s32 v2) { p->fc = v0; p->f10 = v1; p->f11 = v2; }
S* func_088BC64C(S* p) { func_088185A0(p, 0x41b); init(p, (s32)D_08B73AC8, 0x1e, 0); return p; }
