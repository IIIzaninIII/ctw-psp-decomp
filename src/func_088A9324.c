#include "types.h"

typedef struct { u8 pad[0x1FD]; u8 f; } S_088A9324;

void func_088A9324(S_088A9324* p, s32 v) {
    p->f = v;
}
