#include "types.h"

typedef struct { u8 pad[0x18]; u32 f; } S_088DD670;

void func_088DD670(S_088DD670* p, s32 v) {
    p->f = v;
}
