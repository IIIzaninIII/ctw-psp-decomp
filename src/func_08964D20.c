#include "globals.h"

typedef struct { u8 pad[0x10b4]; u8 a[8]; u8 b[8]; u8 c[8]; } S;
void func_08B15514(void* p, s32 n, s32 sz, void* f, s32 a, s32 b);
void func_0893834C(void* p);
void func_08964D20(S* p, s32 f) { if (p != 0) { func_08B15514(p->c, 2, 4, D_08B1E088, 0, 0); func_08B15514(p->b, 2, 4, D_08B1E088, 0, 0); func_08B15514(p->a, 2, 4, D_08B1E088, 0, 0); if (f & 1) func_0893834C(p); } }
