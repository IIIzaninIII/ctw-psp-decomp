#include "types.h"

typedef struct { u8 pad0[0x4C]; u32 f; } S_088B052C;

void func_088B052C(S_088B052C* p, u32* out) {
    *out = p->f;
}
