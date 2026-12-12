#include "types.h"

typedef struct { u8 pad[0x12]; u8 f; } S_08A54F54;

void func_08A54F54(S_08A54F54* p, s32 v) {
    p->f = v;
}
