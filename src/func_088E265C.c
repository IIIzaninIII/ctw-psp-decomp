#include "globals.h"

typedef struct { u8 pad[0x10]; s32 a; u8 sub[4]; } S;
void func_08938D48(void* m, void* a);
void func_088133B0(void* p);
void func_08819E1C(S* p);
void func_088E265C(S* p) { func_08938D48(D_08BF5610, &p->a); func_088133B0(p->sub); func_08819E1C(p); }
