#include "types.h"

typedef struct { u8 pad[0x248]; u8 f; } S_089993FC;

void func_089993FC(S_089993FC* p, s32 v) {
    p->f = v;
}
