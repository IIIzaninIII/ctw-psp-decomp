#include "types.h"

typedef struct { u8 pad[0x1c]; u8 a[0x1a4]; u8 b[4]; } S;
void func_08944714(void* p, void* q, s32 c);
void func_08AABA60(S* p);
void func_08AABA28(S* p) { func_08944714(p->b, p->a, 0); func_08AABA60(p); }
