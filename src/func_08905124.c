#include "types.h"

typedef struct { u8 pad[0xc]; s32 v; u8 pad2[0x28]; u16 n; } T;
T* func_0890409C(void* p);
u16 func_08905124(void* p) { T* t = func_0890409C(p); if (t->v == 0) { return 0; } return t->n; }
