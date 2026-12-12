#include "types.h"

typedef struct { u8 pad[0x4E4]; u8 f; } S_08864318;

u8 func_08864318(S_08864318* p) {
    return p->f;
}
