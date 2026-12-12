#include "types.h"

typedef struct { u8 pad[0xB8]; u8 f; } S_08942184;

u8 func_08942184(S_08942184* p) {
    return p->f;
}
