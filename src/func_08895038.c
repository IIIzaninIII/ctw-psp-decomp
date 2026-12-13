#include "types.h"

typedef struct { u8 pad[0x10]; s32 a; s32 b; u8 c[0xa]; u8 d[4]; } S;
void func_08895014(S* p);
void func_08894374(void* p);
void func_08AC63F0(void* p, s32 a);
void func_08895038(S* p) { func_08895014(p); func_08894374(p->d); func_08AC63F0(p->c, 0); p->a = 0; p->b = 0; }
