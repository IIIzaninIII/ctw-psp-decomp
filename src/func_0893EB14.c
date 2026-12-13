#include "types.h"

typedef struct { u8 pad[0xc7]; u8 f; } T;
typedef struct { u8 pad[0x44]; T* t; } S;
s32 func_0893EB14(S* p) { return p->t->f > 0; }
