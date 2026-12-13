#include "globals.h"

typedef struct { u8 pad[0x14]; s32 a; s32 b; } S;
void func_08938D48(void* m, void* a);
void func_08819E1C(S* p);
void func_08892C7C(S* p) { u8* m = D_08BF5610; func_08938D48(m, &p->a); func_08938D48(m, &p->b); func_08819E1C(p); }
