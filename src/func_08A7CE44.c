#include "types.h"

typedef struct { u8 pad[0x680]; u8 sub[4]; s8 a; u8 b; s16 c; u8 d; } S;
void func_08AC63F0(void* p, s32 a);
void func_08A7CE44(S* p) { p->b = 1; p->d = 0; p->a = -1; p->c = 200; func_08AC63F0(p->sub, 0); }
