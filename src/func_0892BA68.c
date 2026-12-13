#include "globals.h"

typedef struct { u8 pad[0x608]; u8 a[0x2d0]; u8 b[0x245]; u8 c[1]; } S;
void func_088CE284(void* p, s32 a);
void func_08B15514(void* p, s32 n, s32 sz, void* f, s32 a, s32 b);
void func_0893834C(void* p);
void func_0892BA68(S* p, s32 f) { if (p != 0) { func_088CE284(p->c, 2); func_08B15514(p->b, 8, 0x48, D_08B209DC, 0, 0); func_08B15514(p->a, 10, 0x48, D_08B209DC, 0, 0); if (f & 1) func_0893834C(p); } }
