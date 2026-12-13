#include "types.h"

typedef struct { u8 pad0[0x1C]; u8 a; u8 pad1[0x93]; u32 b; } S_0885776C;

s32 func_08944714();

s32 func_0885776C(S_0885776C* p) {
    return func_08944714(p->b, &p->a, 0);
}
