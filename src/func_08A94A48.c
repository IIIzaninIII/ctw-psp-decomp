#include "types.h"

typedef struct { u8 pad[0xAC]; u8 f; } S_08A94A48;

u8 func_08A94A48(S_08A94A48* p) {
    return p->f;
}
