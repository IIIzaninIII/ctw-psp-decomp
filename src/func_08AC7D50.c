#include "types.h"

typedef struct { u8 pad[0x49]; u8 b; u8 pad2[10]; s32 a; } S;
void func_08AC7D50(S* p, u8 v) { if (v == 0) { p->a = 0; } p->b = v; }
