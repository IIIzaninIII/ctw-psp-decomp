#include "types.h"

typedef struct { u8 pad[0x106]; u8 f; } S_08B1EA8C;

u8 func_08B1EA8C(S_08B1EA8C* p) {
    return p->f;
}
