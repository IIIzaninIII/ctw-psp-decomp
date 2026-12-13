#include "types.h"

typedef struct { u8 pad[8]; u8 n; } T;
T** func_08A0D14C(T** p, T* t) { *p = t; if (t) { t->n++; } return p; }
