#include "globals.h"

s32 func_08A190B0(void* p);
void func_08A2A274(void* p);
void func_08A13858(void* m);
void func_08A13354(void* m);
void func_08A49260(void* m, s32 a);
void func_0882F02C(void* p, s32 a);
void func_088311B0(void* p);
void func_0882F42C(u8* p) { if (func_08A190B0(p + 0x1bc) != 0) func_08A2A274(p + 0x1bc); if (p[0x1cb] != 0) { func_08A13858(D_08BF48D8); func_08A13354(D_08BF48D8); func_08A49260(D_08BC80B1, 0); p[0x1cb] = 0; func_0882F02C(p, 1); } func_088311B0(p); }
