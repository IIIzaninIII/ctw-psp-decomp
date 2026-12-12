#include "types.h"

typedef struct { u8 pad[0x2830]; f32 f; } S_08A5E164;

f32 func_08A5E164(S_08A5E164* p) {
    return p->f;
}
