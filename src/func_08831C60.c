#include "types.h"

typedef struct { u8 pad[0xD1]; u8 f; } S_08831C60;

u8 func_08831C60(S_08831C60* p) {
    return p->f;
}
