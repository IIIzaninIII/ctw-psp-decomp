#include "types.h"

typedef struct { u8 pad[0xA4]; u8 f; } S_08999300;

u8* func_08999300(S_08999300* p) {
    return &p->f;
}
