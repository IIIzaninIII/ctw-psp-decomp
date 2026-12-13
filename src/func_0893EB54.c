#include "types.h"

typedef struct { u8 pad[0xc8]; u8 f; } T;
typedef struct { u8 pad[0x44]; T* t; } S;
u8 func_0893EB54(S* p) { return p->t->f; }
