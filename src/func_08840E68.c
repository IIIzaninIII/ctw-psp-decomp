#include "types.h"

typedef struct { u8 pad[0x54]; u32 f; } S_08840E68;

void func_08840E68(S_08840E68* p, s32 v) {
    p->f = v;
}
