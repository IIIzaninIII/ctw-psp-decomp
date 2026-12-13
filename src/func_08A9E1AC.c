#include "types.h"

typedef struct { u8 pad[0x108]; u8* t; } S;
void func_08A9E650(void* p);
void func_08A9E1AC(S* p, s32 i) { func_08A9E650(p->t + i * 0x34); }
