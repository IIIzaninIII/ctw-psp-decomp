#include "globals.h"

typedef struct { u8 pad[0x14]; s32* q; } T;
T* func_08A12D04(void* p);
void func_0884E43C(void* m, s32 a, s32 b);
void func_08A12CB0(void* p) { T* t = func_08A12D04(p); func_0884E43C(&D_08C0D938, *t->q, 0); }
