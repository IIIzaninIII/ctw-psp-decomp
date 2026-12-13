#include "types.h"

typedef struct { u8 pad0[0x80]; u8 f; } S_08AB7DA0;

s32 func_08B10F98();

s32 func_08AB7DA0(S_08AB7DA0* p) {
    return func_08B10F98(&p->f, 0, 64);
}
