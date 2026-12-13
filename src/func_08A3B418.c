#include "types.h"

typedef struct { u8 pad[0x8c]; u16 f; } T;
typedef struct { s32 x; T* t; } S;
u16 func_08A3B418(S* p) { return p->t->f; }
