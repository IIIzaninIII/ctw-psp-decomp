#include "types.h"

typedef struct { u8 pad[0x3E6]; u8 f; } S_08AA8738;

u8 func_08AA8738(S_08AA8738* p) {
    return p->f;
}
