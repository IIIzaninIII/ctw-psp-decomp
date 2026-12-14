#include "globals.h"
typedef struct { u8 pad[0xD0]; Pair p; u8 p2[0x8BC - 0xD8]; u32 fl; } S;
void func_08ADEC24(S* s) {
    if (!(s->fl & 1)) {
        S* t = s;
        if (t->fl & 2) {
            s->p = D_08B4D050;
        }
    }
}
