#include "types.h"

typedef struct { u8 pad[0x24]; u8 f; } S_088BFD18;

void func_088BFD18(S_088BFD18* p, s32 v) {
    p->f = v;
}
