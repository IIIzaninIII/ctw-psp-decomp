#include "types.h"

typedef struct { s32 a; } S;
s32 func_08A0AF2C(S* p);
void* func_0896FA48(void);
s32 func_0896FABC(void* q, s32 a);
u8 func_08A0AE48(S* p) { s32 r = 0; if (func_08A0AF2C(p) != 0 && func_0896FABC(func_0896FA48(), p->a) != 0) r = 1; return r; }
