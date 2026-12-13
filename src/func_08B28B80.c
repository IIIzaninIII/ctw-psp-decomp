#include "globals.h"

void* func_08A0BBE8(s32 a);
s32 func_08A0CC14(void* p);
void func_08A35F9C(void* p, s32* r, void* s);
void func_08A0C9D0(void* p, s32 a, s32* r, s32 b, s32 c);
void func_08AC6364(s32 a, s32* r);
void func_08A36124(void* p, void* q);
void func_08B28B80(void* p) { if (func_08A0CC14(func_08A0BBE8(0)) != 0) { void* m = func_08A0BBE8(0); s32 r[2]; func_08A35F9C(p, r, D_08B47FB8); func_08A0C9D0(m, 0xf, r, 1, 1); func_08AC6364(r[0], r); } else { func_08A36124(p, D_08B47FC0); } }
