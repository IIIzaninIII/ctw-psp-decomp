#include "globals.h"

typedef struct { s32 a, b, c; } V;
void* func_08A11964(void* p);
void func_08A103B8(void* m, V* v);
void func_08ABD5F0(void* p, s32 a, V* v);
void func_08A31F10(void* p, s32 a) { V v; u8* q = (u8*)func_08A11964(p) + 0x2d4; func_08A103B8(D_08BF4868, &v); func_08ABD5F0(q, a, &v); }
