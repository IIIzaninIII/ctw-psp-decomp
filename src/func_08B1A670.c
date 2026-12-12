#include "types.h"

typedef struct { u8 pad[0x10]; s16 f; } S_08B1A670;

s16 func_08B1A670(S_08B1A670* p) {
    return p->f;
}
