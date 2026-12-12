#include "types.h"

typedef struct { u8 pad[0x30]; u8 f; } S_08B1C434;

u8* func_08B1C434(S_08B1C434* p) {
    return &p->f;
}
