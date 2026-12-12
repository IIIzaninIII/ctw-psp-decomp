#include "types.h"

typedef struct { u8 pad0[0x52]; u16 f; } S_08978B80;

void func_08978B80(S_08978B80* p, s32 m) {
    p->f &= ~m;
}
