#include "types.h"

typedef struct { u8 pad0[0x8]; u8 f; } S_089D1710;

s32 func_08AC63F0();

s32 func_089D1710(S_089D1710* p) {
    return func_08AC63F0(&p->f, 0);
}
