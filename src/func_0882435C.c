#include "types.h"

typedef struct { u8 pad[0x88]; u8 sub[4]; } S;
void* func_08A2A9E8(s32 a);
void func_08A2AC1C(void* q, s32 a, void* b);
void func_0882435C(S* p) { func_08A2AC1C(func_08A2A9E8(0), 0x23, p->sub); }
