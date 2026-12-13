#include "types.h"

typedef struct { u8 pad0[0x1C]; s32 f; } S_08A760BC;

void func_08A760BC(S_08A760BC* p) {
    p->f += 1;
}
