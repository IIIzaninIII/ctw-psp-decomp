#include "types.h"

typedef struct { s32 a; u8 b[0xbc]; u8 c[4]; } S;
void func_08A70D08(void* p, s32 a);
void func_08959CA0(S* p) { func_08A70D08(p->c, 0); func_08A70D08(p->b, 0); p->a = -1; }
