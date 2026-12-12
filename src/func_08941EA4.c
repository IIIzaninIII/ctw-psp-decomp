#include "types.h"

typedef struct { u8 pad[0xAC]; u32 f; } S_08941EA4;

u32 func_08941EA4(S_08941EA4* p) {
    return p->f;
}
