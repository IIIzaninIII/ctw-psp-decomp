#include "types.h"

typedef struct { u8 pad0[0x34]; u32* q; } S_088769D8;

u32 func_088769D8(S_088769D8* p) {
    return *p->q;
}
