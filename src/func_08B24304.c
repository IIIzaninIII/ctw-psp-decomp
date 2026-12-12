#include "types.h"

typedef struct { u8 pad[0x80]; u16 f; } S_08B24304;

u16 func_08B24304(S_08B24304* p) {
    return p->f;
}
