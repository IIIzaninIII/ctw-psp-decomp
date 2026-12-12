#include "types.h"

typedef struct { u8 pad[0x104]; u8 f; } S_08B1E99C;

u8 func_08B1E99C(S_08B1E99C* p) {
    return p->f;
}
