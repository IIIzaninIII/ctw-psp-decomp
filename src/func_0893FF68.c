#include "types.h"

typedef struct { u8 pad[0x10]; u32 f; } S_0893FF68;

void func_0893FF68(S_0893FF68* p, s32 v) {
    p->f = v;
}
