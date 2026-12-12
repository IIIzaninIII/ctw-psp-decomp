#include "types.h"

typedef struct { u8 pad[0x10]; f32 f; } S_08A8B09C;

void func_08A8B09C(S_08A8B09C* p, f32 v) {
    p->f = v;
}
