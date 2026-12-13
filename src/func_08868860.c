#include "globals.h"

typedef struct { u8 pad[0xb8]; s32 v; } S;
void func_08976314(S* p);
void func_08938D48(void* m, void* a);
void func_08868860(S* p) { func_08976314(p); func_08938D48(D_08C1CC78, &p->v); }
