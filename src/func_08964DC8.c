#include "types.h"

typedef struct { u8 pad[0xc20]; u8 a; u8 pad2[0x41f]; u8 b; u8 pad3[0x8c]; u8 c; u8 d; u8 pad4[0x11]; s32 e; } S;
void func_08965E08(S* p);
void func_08964DC8(S* p) { p->a = 0; p->b = 0; func_08965E08(p); p->c = 0; p->d = 1; p->e = 0; }
