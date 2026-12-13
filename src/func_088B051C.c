#include "types.h"

typedef struct { u8 pad0[0x54]; u32 f; } S_088B051C;

s32 func_088B051C(S_088B051C* p) {
    return (p->f & 0x100) != 0;
}
