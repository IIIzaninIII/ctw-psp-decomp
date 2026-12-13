#include "globals.h"

typedef struct { u8 pad[0x10]; s32 v; } S;
void func_08938D48(void* m, void* a);
void func_08A88AAC(S* p) { if (p->v != 0) { func_08938D48(D_08C11110, &p->v); } }
