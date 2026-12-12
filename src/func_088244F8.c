#include "types.h"

typedef struct { u8 pad[0x7C]; u8 f; } S_088244F8;

u8 func_088244F8(S_088244F8* p) {
    return p->f;
}
