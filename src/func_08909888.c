#include "types.h"

typedef struct { u8 pad[0x4]; u16 f; } S_08909888;

u16 func_08909888(S_08909888* p) {
    return p->f;
}
