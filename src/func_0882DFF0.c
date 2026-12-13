#include "globals.h"

s32 func_08A190B0(void* p);
void func_08A2A274(void* p);
void func_08A13858(void* m);
void func_08A13354(void* m);
void func_08A49260(void* m, s32 a);
void func_0882D83C(void* p, s32 a);
void func_0883030C(void* p);
void func_0882DFF0(u8* p) { if (func_08A190B0(p + 0x138) != 0) func_08A2A274(p + 0x138); if (p[0x12b] != 0) { func_08A13858(D_08BF48D8); func_08A13354(D_08BF48D8); func_08A49260(D_08BC80B1, 0); p[0x12b] = 0; func_0882D83C(p, 1); } func_0883030C(p); }
