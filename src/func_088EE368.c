#include "types.h"

typedef struct { u8 pad[0x3b4]; void* q; } T;
void func_08896900(void* q);
void func_088EE368(T** p) { T* t = *p; if (t->q != 0) { func_08896900(t->q); t->q = 0; } }
