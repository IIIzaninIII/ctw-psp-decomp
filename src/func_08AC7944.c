#include "types.h"

typedef struct { u8 pad[0x47]; u8 f; } S_08AC7944;

u8 func_08AC7944(S_08AC7944* p) {
    return p->f;
}
