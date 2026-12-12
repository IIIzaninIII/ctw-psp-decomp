#include "types.h"

typedef struct { u8 pad0[0x52]; u16 f; } S_08899E44;

void func_08899E44(S_08899E44* p, s32 m) {
    p->f &= ~m;
}
