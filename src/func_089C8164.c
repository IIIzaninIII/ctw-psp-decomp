#include "types.h"

typedef struct { u8 pad[0xF1B]; u8 f_F1B; } S;
void func_0899C178(S *, s32);

static __inline u8 on(S *p) { return p->f_F1B != 0; }

void func_089C8164(S *a0, s32 a1) {
    if (on(a0)) {
        func_0899C178(a0, a1);
    }
}
