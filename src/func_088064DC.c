#include "globals.h"

typedef struct { u8 pad[0x78]; s32 v; } S;
void func_08A36124(S* p, void* q);
void func_088064DC(S* p) { p->v = 3; func_08A36124(p, D_08B3CF08); }
