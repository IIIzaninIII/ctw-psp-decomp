#include "types.h"

typedef struct { u8 pad[0x118]; s32 f; } T;
typedef struct { s32 x; T* t; } S;
void func_08A3B2A0(S* p, s32 v) { p->t->f += v; }
