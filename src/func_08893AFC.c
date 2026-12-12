#include "types.h"

typedef struct { u8 pad0[0x1C]; u8 f; } S_08893AFC;

void func_08893AFC(S_08893AFC* p) {
    p->f = 1;
}
