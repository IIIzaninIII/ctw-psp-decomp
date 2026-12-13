#include "types.h"

s32 func_08A3FACC(void* p, s32 a);
void func_08A3E200(void* p, s32 a, s32 b);
void func_08A3E3C8(void* p);
void func_08A3F240(u8* p, s32 a, s32 b) { u8* q = p + 0xf0; func_08A3E200(q, func_08A3FACC(p, a), b); func_08A3E3C8(q); }
