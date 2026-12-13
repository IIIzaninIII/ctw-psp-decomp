#include "types.h"

typedef struct { u8 pad0[0x4E3]; u8 f; } S_08ACBEFC;

s32 func_08ACBEFC(S_08ACBEFC* p) {
    return p->f != 0;
}
