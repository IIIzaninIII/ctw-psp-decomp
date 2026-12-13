#include "types.h"
#include "globals.h"

typedef struct { u8 pad[8]; u8 n; } T;
typedef struct { T* t; void* vt; } S;
S* func_08A19154(S* p) { T* t; p->vt = D_08B826DC; t = (T*)D_08BC822C; p->t = t; if (t) { t->n++; } return p; }
