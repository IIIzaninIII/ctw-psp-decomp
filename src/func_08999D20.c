#include "types.h"

typedef struct { u8 pad[0x13A]; u8 f; } S_08999D20;

u8* func_08999D20(S_08999D20* p) {
    return &p->f;
}
