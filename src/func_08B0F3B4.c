#include "types.h"

typedef struct { u8 pad[0xe]; s16 a; u8 pad2[0x44]; void* b; } S;
void func_08B13898(void* b, s16 a);
void func_08B0F3B4(S* p) { func_08B13898(p->b, p->a); }
