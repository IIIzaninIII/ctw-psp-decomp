#include "types.h"

typedef struct { s32 a; } S;
s32 func_08A0AF2C(S* p);
void* func_0896FA48(void);
s32 func_0896FB24(void* q, s32 a);
void func_08A0AE48(S* p);
s32 func_08A0AD38(S* p) { if (func_08A0AF2C(p) != 0) { s32 r = func_0896FB24(func_0896FA48(), p->a); func_08A0AE48(p); return r; } return 0; }
