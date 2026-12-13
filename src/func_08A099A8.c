#include "types.h"

typedef struct { u8 a; u8 pad[3]; s32 b; s32 c; u8 pad2[6]; u8 d; } S;
void func_08A099DC(S* p, s32 a);
void func_08A099A8(S* p) { p->b = 0x10000; p->d = 0x10; p->c = 0; p->a = 0; func_08A099DC(p, 1); }
