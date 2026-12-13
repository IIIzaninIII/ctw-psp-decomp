#include "types.h"

typedef struct { u8 pad0[0x1C]; u8 a; u8 pad1[0x87]; u32 b; } S_08A72A0C;

s32 func_08944714();

s32 func_08A72A0C(S_08A72A0C* p) {
    return func_08944714(p->b, &p->a, 0);
}
