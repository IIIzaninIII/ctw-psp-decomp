#include "types.h"

typedef struct { u8 pad[0x20]; s32 a; u16 b; } S;
void func_08A16E04(S* p, s32 a);
void func_08A16EF4(S* p, void* a);
void func_08A13FF8(S* p) { if (p->b == 0) { func_08A16E04(p, p->a); } else { func_08A16EF4(p, &p->b); } }
