#include "types.h"

typedef struct { u8 pad[0x8c]; u32 a; u8 p2[4]; u32 b; } T;
s32 func_08928E5C(T* p, T* q) { if (q != 0 && p->b < q->a + q->b) { return 1; } return 0; }
