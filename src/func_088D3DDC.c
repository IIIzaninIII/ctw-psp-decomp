#include "globals.h"

typedef struct { u8 pad[0xc]; s32 v; } T;
void func_08AB6D7C(void* p, s32 a, u8 b);
void func_088D3DDC(u8 b, T* t) { func_08AB6D7C(D_08C10D60, t->v, b); }
