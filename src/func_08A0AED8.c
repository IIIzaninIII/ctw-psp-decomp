#include "types.h"

typedef struct { s32 a; } S;
s32 func_08A0AF2C(S* p);
void func_08A0AE48(S* p);
void* func_0896FA48(void);
s32 func_0896FBB4(void* q, s32 a);
s32 func_08A0AED8(S* p) { if (func_08A0AF2C(p) != 0) { func_08A0AE48(p); return func_0896FBB4(func_0896FA48(), p->a); } return 0; }
