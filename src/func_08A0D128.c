#include "types.h"
#include "globals.h"

typedef struct { u8 pad[8]; u8 n; } T;
T** func_08A0D128(T** p) { T* t = (T*)D_08BC8224; *p = t; if (t) { t->n++; } return p; }
