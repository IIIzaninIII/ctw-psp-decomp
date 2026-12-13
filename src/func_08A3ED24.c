#include "types.h"

typedef struct { u8 pad[0xb]; u8 f; } T;
T* func_08A3FACC(void* p, s32 a);
void func_08A3DE70(void* p, s32 a, T* t, s32 b, s32 c);
s32 func_08A3ED24(u8* p, s32 a, s32 b, s32 c) { T* t = func_08A3FACC(p, a); if (t->f != 0) func_08A3DE70(p + 0x1c, 1, t, b, c); return t->f != 0; }
