#include "types.h"

typedef struct { s16 a; s16 b; } S_08B1A13C;

S_08B1A13C* func_08B1A13C(S_08B1A13C* p) {
    p->a = 0;
    p->b |= 0x3;
    return p;
}
