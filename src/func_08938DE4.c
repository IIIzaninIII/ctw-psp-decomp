#include "types.h"
typedef struct N { u8 *f0; s32 f4; s32 link; } N;
typedef struct { u8 pad[0x14]; s32 f14; } X;
#define OFS ((s32)&((N *)0)->link)
void func_08939758(N *, s32);
N *func_08938DE4(X *a0, u8 *l) {
    N *n = (N *)(l - OFS);
    func_08939758(n, a0->f14);
    return (N *)(n->f0 - OFS);
}
