#include "types.h"

typedef struct { u8 pad[0xF21]; u8 f; } S_08B25B88;

u8 func_08B25B88(S_08B25B88* p) {
    return p->f;
}
