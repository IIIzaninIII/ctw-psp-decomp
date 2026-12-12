#include "types.h"

typedef struct { u8 pad[0x1B68]; u32 f; } S_08AE408C;

u32 func_08AE408C(S_08AE408C* p) {
    return p->f;
}
