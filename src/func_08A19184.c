#include "types.h"
#include "globals.h"

typedef struct { u8 pad[8]; u8 n; } T;
typedef struct { T* t; void* vt; } S;
S* func_08A19184(S* p, T** q) { T* t; p->vt = D_08B826DC; t = *q; p->t = t; if (t) { t->n++; } return p; }
