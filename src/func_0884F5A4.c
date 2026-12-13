#include "globals.h"

typedef struct { u8 pad[0x2df8]; s32 a; u8 pad2[0x20e]; u8 b; } S;
void func_0884A3F8(void* m, s32 a);
void func_0884F5A4(S* p, u8 v) { if (v) { p->a = 0; func_0884A3F8(&D_08C11058, 0); } p->b = v; }
