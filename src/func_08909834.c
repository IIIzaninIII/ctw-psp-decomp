#include "types.h"

typedef struct { u8 pad[0xc]; u32 v; } S;
s32 func_08909834(S* p) {
    if (p->v < 5) { return 0; }
    if (p->v == 5) { return 1; }
    if (p->v == 6) { return 2; }
    return 3;
}
