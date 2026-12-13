#include "types.h"

typedef struct { u8 pad[8]; u8 sub[0xc]; u8 v; } S;
void func_08AC63F0(void* p);
void func_08811A10(S* p) { func_08AC63F0(p->sub); p->v = 1; }
