#include "globals.h"

typedef struct { u8 pad[8]; void* vt; u8 pad2[0x20]; void* a; void* b; void* c; } S;
void func_08B15514(void* p, s32 n, s32 sz, s32 f, s32 a, s32 b);
void func_08938370(void* q);
void func_08948928(S* p, s32 a);
void func_0893834C(void* p);
void func_0894443C(S* p, s32 f) { if (p != 0) { p->vt = D_08B76DEC; func_08B15514(p->a, -1, 0x20, 0, 1, 0); func_08938370(p->b); func_08B15514(p->c, -1, 0x20, 0, 1, 0); func_08948928(p, 0); if (f & 1) func_0893834C(p); } }
