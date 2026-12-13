#include "types.h"

typedef struct { u8 pad[0x140]; s32 v; } T;
void func_0889212C(T* t, s32 a);
void func_08A0DC94(T** p, s32 a) { T* t = *p; t->v = a; func_0889212C(t, 0); }
