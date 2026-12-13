#include "globals.h"

typedef struct { u8 pad[0x164]; u8 v; } S;
void func_08A36124(S* p, void* q);
void func_089FF448(S* p) { p->v = 1; func_08A36124(p, D_08B467D0); }
