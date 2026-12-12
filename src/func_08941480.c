#include "types.h"

typedef struct { u8 pad[0x95]; u8 f; } S_08941480;

u8 func_08941480(S_08941480* p) {
    return p->f;
}
