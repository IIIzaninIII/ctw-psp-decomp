#include "types.h"

typedef struct { u8 pad0[0x2C]; u8 f; } S_088C7DC8;

s32 func_088CE234();

s32 func_088C7DC8(S_088C7DC8* p) {
    return func_088CE234(&p->f, 1);
}
