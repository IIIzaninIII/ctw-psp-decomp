#include "types.h"

typedef struct { u8 pad[0x9D]; u8 f_9D; } S;

static __inline s32 *mk(s32 *f, s32 v) { *f = v; return f; }

void func_088133D4(S *a0, s32 *a1) {
    s32 t[2];
    s32 *p = a0->f_9D ? mk(&t[0], -0x7800) : mk(&t[1], 0);
    *a1 = *p;
}
