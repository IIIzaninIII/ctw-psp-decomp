#include "types.h"

typedef struct { u8 pad0[0x450]; u8 f; } S_08862D00;

s32 func_08862D00(S_08862D00* p) {
    return p->f != 0;
}
