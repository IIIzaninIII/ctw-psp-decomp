#include "types.h"

typedef struct { u8 pad[0x440]; u8 f; } S_08862BF4;

u8* func_08862BF4(S_08862BF4* p) {
    return &p->f;
}
