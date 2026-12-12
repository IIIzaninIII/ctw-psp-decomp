#include "types.h"

typedef struct { u8 pad[0x5A]; u8 f; } S_08B1C45C;

u8 func_08B1C45C(S_08B1C45C* p) {
    return p->f;
}
