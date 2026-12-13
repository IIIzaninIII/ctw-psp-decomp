#include "globals.h"

typedef struct { u8 pad[0x84]; u8 a[0x180]; u8 b[4]; } S;
void func_08A5C37C(S* p);
void func_08B15514(void* p, s32 n, s32 sz, void* f, s32 a, s32 b);
void func_0893834C(void* p);
void func_08A596DC(S* p, s32 f) { if (p != 0) { func_08A5C37C(p); func_08B15514(p->b, 10, 4, D_08B1D600, 0, 0); func_08B15514(p->a, 0x20, 0xc, D_08B31F88, 0, 0); if (f & 1) func_0893834C(p); } }
