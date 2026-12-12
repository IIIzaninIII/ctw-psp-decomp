#include "types.h"

typedef struct { u8 pad[0x140]; u32 f; } S_089280A8;

u32 func_089280A8(S_089280A8* p) {
    return p->f;
}
