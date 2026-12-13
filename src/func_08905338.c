#include "types.h"

typedef struct { u8 pad[8]; void* q; s32 v; } T;
T* func_0890409C(void* p);
s32 func_0889696C(void* q);
s32 func_08905338(void* p) { T* t = func_0890409C(p); if (t->v == 0) { return 1; } return func_0889696C(t->q) == 0; }
