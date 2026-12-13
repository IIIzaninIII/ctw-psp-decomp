#include "globals.h"

typedef struct { u8 pad[0x10]; s32 v; } S;
void func_08A88990(S* p);
void func_08938830(void* m, s32 a);
void func_08838E6C(S* p) { func_08A88990(p); func_08938830(D_08C11110, p->v); }
