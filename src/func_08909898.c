#include "types.h"

typedef struct { u8 pad[0x8]; u16 f; } S_08909898;

u16 func_08909898(S_08909898* p) {
    return p->f;
}
