#include "globals.h"
typedef struct { u8 v; } B;
void func_08A45C34(void* self, s32 i, s32 a, s32 b, s32 k) { u8* p = (u8*)D_08C0D160[k] + i * 2; B* q = (B*)(p + 0x29F); q->v = a; q = (B*)(p + 0x29E); q->v = b; }
