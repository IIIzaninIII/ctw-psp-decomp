#include "types.h"

typedef struct { u8 pad0[0x50]; u8 f; } S_0883F7BC;

s32 func_08AC63F0();

s32 func_0883F7BC(S_0883F7BC* p) {
    return func_08AC63F0(&p->f, 0);
}
