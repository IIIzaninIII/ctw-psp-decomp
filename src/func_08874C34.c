#include "types.h"

typedef struct { u8 pad[0x18E]; u8 f; } S_08874C34;

u8 func_08874C34(S_08874C34* p) {
    return p->f;
}
