#include "globals.h"

typedef struct { u8 pad[0x28]; s32 v; } S;
void func_08819E1C(S* p);
void func_08938D48(void* m, void* a);
void func_0889EBD8(S* p) { func_08819E1C(p); func_08938D48(D_08BF5610, &p->v); }
