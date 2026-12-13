#include "types.h"

typedef struct { u8 pad[4]; u16 a; u16 b; } T;
s32 func_08973B28(T* p, T* q) { if (**(u16**)p + q->a >= p->b) { return 0; } return 1; }
