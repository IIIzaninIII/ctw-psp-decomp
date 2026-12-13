#include "types.h"

s32 func_08A3FACC(void* p, s32 a);
void func_08A3E154(void* q, s32 r, s32 a, s32 b);
void func_08A3E3C8(void* q);
void func_08A3F1E8(u8* p, s32 x, s32 a, s32 b) { u8* q = p + 0xf0; func_08A3E154(q, func_08A3FACC(p, x), a, b); func_08A3E3C8(q); }
