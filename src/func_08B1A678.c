#include "types.h"

typedef struct { u8 pad[0x12]; u8 f; } S_08B1A678;

u8 func_08B1A678(S_08B1A678* p) {
    return p->f;
}
