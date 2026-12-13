#include "types.h"

typedef struct { u8 pad[8]; u8 n; } T;
void func_08AE2E14(T* t);
void func_08919648(T** p) { T* t = *p; if (t != 0) { if (--t->n == 0) { func_08AE2E14(t); } *p = 0; } }
