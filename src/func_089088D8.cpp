#include "types.h"
struct S_089088D8;
struct C_089088D8 { u8 pad[0x14]; s32 f_14; u8 pad2[4]; s32 f_1C; };
struct H_089088D8 { void (*fn)(S_089088D8 *, s32, s32, s32, s32); };
struct S_089088D8 {
    u8 pad[8];
    C_089088D8 *f_8;
    u8 pad2[0x18];
    s32 f_24;
    u8 pad3[0x70];
    s32 f_98;
};
extern "C" {
H_089088D8 *func_08896974(s32, s32);
void func_0890C360(C_089088D8 *);
s32 func_089088D8(S_089088D8 *p, s32 a1, s32 a2, s32 a3, s32 a4) {
    H_089088D8 *h;
    C_089088D8 *c;
    if (p == 0) {
        return 1;
    }
    h = func_08896974(p->f_98, a1);
    if (h == 0) {
        return 1;
    }
    c = p->f_8;
    if (a3 == 0 || a2 == 0) {
        a2 = 0;
        a3 = 0;
    }
    p->f_24++;
    c->f_1C++;
    h->fn(p, a1, a2, a3, a4);
    p->f_24--;
    p->f_8->f_1C--;
    c = p->f_8;
    if (c->f_14 != 0 && c->f_1C == 0) {
        func_0890C360(c);
        return 0;
    }
    return 1;
}
}
