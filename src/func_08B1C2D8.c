#include "types.h"

typedef struct { s16 a; s16 b; } S_08B1C2D8;

S_08B1C2D8* func_08B1C2D8(S_08B1C2D8* p) {
    p->a = 0;
    p->b |= 0x3;
    return p;
}
