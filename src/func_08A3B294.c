#include "types.h"

typedef struct { u8 pad[0x118]; s32 f; } T;
typedef struct { s32 x; T* t; } S;
s32 func_08A3B294(S* p) { return p->t->f; }
