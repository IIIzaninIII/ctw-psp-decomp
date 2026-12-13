#include "globals.h"

typedef struct { u8 pad[0xc]; s32 a; s32 b; } T;
void func_08AE3C1C(void* p, u8 c, s32 a, s32 b);
void func_088D3DB0(u8 c, T* t) { func_08AE3C1C(D_08C09CC0, c, t->a, t->b); }
