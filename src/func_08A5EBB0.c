#include "globals.h"

typedef struct {
    s8 a;
    s32 b;
    s32 c;
    s8 d;
} Sub;

static inline void sub_init(Sub *s) {
    s->a = 0;
    s->b = 0;
    s->c = 0;
    s->d = 1;
}

typedef struct {
    u8 pad0[0x8];
    s32 f_8[2];
    u8 pad10[0x8];
    s32 f_18;
    s32 f_1C;
    s32 f_20;
    s32 f_24;
    Sub f_28;
    s32 f_38;
    s32 f_3C;
    void *f_40;
} S_08A5EBB0;

S_08A5EBB0 *func_08A5EBB0(S_08A5EBB0 *arg0) {
    u32 i;

    arg0->f_40 = D_08B82CA4;
    sub_init(&arg0->f_28);
    arg0->f_38 = 0;
    arg0->f_3C = 0;
    for (i = 0; i < 2; i++) {
        arg0->f_8[i] = 0;
    }
    arg0->f_20 = 0;
    arg0->f_24 = 0x18E;
    arg0->f_18 = 0;
    arg0->f_1C = 0;
    return arg0;
}
