#include "types.h"

typedef struct { u8 pad[0x2b10]; s32 a; s32 b; s32 c; s32 d; u8 pad2[0x36]; u8 f; } S;
void func_08A8E808(S* p);
void func_08A8ECE4(S* p);
void func_08A8E458(S* p) { p->f = 0; p->a = p->c; p->b = p->d; func_08A8E808(p); func_08A8ECE4(p); }
