#include "types.h"

typedef struct { u8 pad[0xC]; u32 f; } S_08862540;

u32 func_08862540(S_08862540* p) {
    return p->f;
}
