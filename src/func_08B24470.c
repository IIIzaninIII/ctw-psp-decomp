#include "types.h"

typedef struct { u8 pad[0x80]; u16 f; } S_08B24470;

u16 func_08B24470(S_08B24470* p) {
    return p->f;
}
