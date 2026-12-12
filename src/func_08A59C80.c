#include "types.h"

typedef struct { u8 pad[0x17]; u8 f; } S_08A59C80;

u8 func_08A59C80(S_08A59C80* p) {
    return p->f;
}
