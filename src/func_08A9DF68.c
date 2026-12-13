#include "types.h"

typedef struct { u8 pad0[0x128]; u8 f; } S_08A9DF68;

s32 func_08A9DF68(S_08A9DF68* p) {
    return p->f == 0;
}
