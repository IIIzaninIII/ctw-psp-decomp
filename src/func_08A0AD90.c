#include "types.h"

typedef struct { s32 a; } S;
s32 func_08A0AF2C(S* p);
void* func_0896FA48(void);
s32 func_0896FB00(void* q, s32 a);
u8 func_08A0AD90(S* p) { s32 r = 0; if (func_08A0AF2C(p) != 0 && func_0896FB00(func_0896FA48(), p->a) != 0) r = 1; return r; }
