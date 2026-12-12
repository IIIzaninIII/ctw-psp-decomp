#include "types.h"

typedef struct { u8 pad[0x1EC]; u8 f; } S_08B23EEC;

u8* func_08B23EEC(S_08B23EEC* p) {
    return &p->f;
}
