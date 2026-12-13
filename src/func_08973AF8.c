#include "types.h"

typedef struct { u8 pad[4]; u16 n; } T;
void func_08B10D94(void* d, T* s, u16 n);
void func_08973AF8(u8** p, u16 off, T* t) { func_08B10D94(*p + off, t, t->n); }
