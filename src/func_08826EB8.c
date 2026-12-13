#include "types.h"

typedef struct { u8 pad[8]; s32 v; } S;
void func_08826ED8(S* p);
void func_08826EB8(S* p) { p->v = 600; func_08826ED8(p); }
