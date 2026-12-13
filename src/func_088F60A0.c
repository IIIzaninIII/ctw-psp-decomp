#include "types.h"

typedef struct { u8 pad[0x7d8]; void* q; } S;
void func_0883ECD8(void* q, s32 a);
void func_0883ECF8(void* q);
void func_088F60A0(S* p, u8 on) { if (p->q != 0) { if (on) { func_0883ECD8(p->q, 4); } else { func_0883ECF8(p->q); } } }
