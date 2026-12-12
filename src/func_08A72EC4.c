#include "types.h"

typedef struct { u8 pad[0xC]; u32 f; } S_08A72EC4;

u32 func_08A72EC4(S_08A72EC4* p) {
    return p->f;
}
