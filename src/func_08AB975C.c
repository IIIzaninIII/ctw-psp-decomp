#include "types.h"

typedef struct { u8 pad0[0x40]; u8 f; } S_08AB975C;

s32 func_088CE234();

s32 func_08AB975C(S_08AB975C* p) {
    return func_088CE234(&p->f, 150);
}
