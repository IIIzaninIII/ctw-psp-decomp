#include "globals.h"

typedef struct { u8 pad[0x54]; s32 h; } S_08841968;
void func_089444DC(s32* h, void* t, s32 n);
void func_089446C4(s32* h, void* t, s32 n);

static __inline s32 has(S_08841968* p) {
    if (p->h == 0) return 0;
    return 1;
}

void func_08841968(S_08841968* p, u8 on) {
    if (on) {
        if (!has(p)) func_089444DC(&p->h, D_08C12000 + 0xEC, 0);
    } else {
        u32 n = on;  // permuter: this copy puts `on` in $a2
        if (has(p)) func_089446C4(&p->h, D_08C12000 + 0xEC, n);
    }
}
