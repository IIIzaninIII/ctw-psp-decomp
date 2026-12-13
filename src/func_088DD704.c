#include "types.h"

typedef struct { u8 pad0[0x4]; u32 a; u32 b; } S_088DD704;

void func_088DD704(S_088DD704* p, u32 a, u32 b) {
    p->a = a;
    p->b = b;
}
