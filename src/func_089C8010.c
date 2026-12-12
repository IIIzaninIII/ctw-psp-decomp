#include "types.h"

typedef struct { u8 pad[0xE80]; u8 f; } S_089C8010;

u8* func_089C8010(S_089C8010* p) {
    return &p->f;
}
