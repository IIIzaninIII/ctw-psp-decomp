#include "types.h"

typedef struct { u8 pad[0x88]; s32 f_88; } S;

static __inline u8 lt(s32 *a, s32 *b) { return *a < *b; }

void func_089F995C(S *a0, s32 *a1) {
    s32 t[1];
    s32 *p;
    t[0] = 0xA000;
    p = lt(&t[0], &a0->f_88) ? &a0->f_88 : &t[0];
    *a1 = *p;
}
