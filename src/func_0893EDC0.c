#include "globals.h"

typedef struct { u8 pad[0x38]; s32 v; } S;
void func_08A13D1C(void* m, s32 a);
void func_0893F200(S* p);
void func_0893EDC0(S* p) { if (p->v != 0) { func_08A13D1C(D_08BF48D8, 1); func_0893F200(p); } }
