#include "types.h"

typedef struct { u8 pad[0x7C]; u32 f; } S_08941488;

u32 func_08941488(S_08941488* p) {
    return p->f;
}
