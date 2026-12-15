#include "types.h"
typedef struct { u8 pad[6]; u16 n; } N;
N *func_08848500(s32, s32);
N *func_08848490(N *a0, s32 a1) {
    if (a0->n == 0) return a0;
    return func_08848490(func_08848500(a1, a0->n), a1);
}
