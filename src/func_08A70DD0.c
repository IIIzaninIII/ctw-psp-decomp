#include "types.h"

typedef struct { u8 pad[0x81]; u8 f; } S_08A70DD0;

u8 func_08A70DD0(S_08A70DD0* p) {
    return p->f;
}
