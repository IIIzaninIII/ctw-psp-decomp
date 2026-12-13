#include "types.h"

typedef struct { void* q; u8 pad[8]; s32 v; } T;
T* func_0890409C(void* p);
void func_08909480(void* q);
s32 func_08905088(void* p) { T* t = func_0890409C(p); if (t->v == 0) { return 3; } func_08909480(t->q); return 0; }
