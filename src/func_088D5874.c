#include "globals.h"

typedef struct { u8 pad[4]; void* vt; s32 a; u16 b; u8 c; } S;
void func_08AA3E9C(S* p);
S* func_088D5874(S* p, s32 z, s32 a, u16 b, u8 c) { func_08AA3E9C(p); p->vt = D_08B74B40; p->a = a; p->b = b; p->c = c; return p; }
