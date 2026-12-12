#include "types.h"

typedef struct { u8 pad[0xF19]; u8 f; } S_089C8C04;

void func_089C8C04(S_089C8C04* p, s32 v) {
    p->f = v;
}
