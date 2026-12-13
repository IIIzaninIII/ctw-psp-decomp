#include "globals.h"

typedef struct { u8 pad[0x20]; s32 v; } S;
void func_08AC4918(void* p, s32 a, u8 b);
void func_08A5A4DC(S* p, s32 v) { p->v = v; func_08AC4918((u8*)&D_08C0D938 + 0x2bb0, v, 0); }
