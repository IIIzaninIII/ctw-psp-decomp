#include "types.h"

typedef struct { u8 pad0[0x408]; u32* q; } S_08AAA65C;

u32 func_08AAA65C(S_08AAA65C* p) {
    return *p->q;
}
