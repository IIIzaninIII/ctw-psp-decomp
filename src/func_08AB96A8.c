#include "types.h"

typedef struct { u8 pad0[0x3C]; u8 f; } S_08AB96A8;

s32 func_088CE234();

s32 func_08AB96A8(S_08AB96A8* p) {
    return func_088CE234(&p->f, 30);
}
