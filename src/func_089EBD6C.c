#include "globals.h"

typedef struct { u8 pad[0x14]; void* vt; u8 pad2[8]; u8 s0[0x40]; u8 s1[0x2c]; u8 s2[0x2c]; u8 s3[0x2c]; u8 s4[4]; } S;
void func_089ECBD8(S* p);
void func_089EF258(S* p, s32 a);
void func_08A55CD4(void* p, s32 a);
void func_0896A208(void* p, s32 a);
void func_08A9FDB0(S* p, s32 a);
void func_0893834C(void* p);
void func_089EBD6C(S* p, s32 f) { if (p != 0) { p->vt = D_08B81F54; func_089ECBD8(p); func_089EF258(p, 0); func_08A55CD4(p->s4, 2); func_08A55CD4(p->s3, 2); func_08A55CD4(p->s2, 2); func_08A55CD4(p->s1, 2); func_0896A208(p->s0, 2); func_08A9FDB0(p, 0); if (f & 1) func_0893834C(p); } }
