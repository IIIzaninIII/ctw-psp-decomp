#include "types.h"

typedef struct { u8 pad[0xC]; u32 f; } S_08B322DC;

u32 func_08B322DC(S_08B322DC* p) {
    return p->f;
}
