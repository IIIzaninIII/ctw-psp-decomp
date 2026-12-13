#include "globals.h"

// Linear congruential generator: f_0 seed, f_4 multiplier, f_8 increment.
u16 func_089E8A8C(u32 max) {
    G_08BEE290* r = &D_08BEE290;
    u32 v = D_08BEE290.f_0 * r->f_4 + r->f_8;
    D_08BEE290.f_0 = v;
    if (max == 0) { return (u16)v; }
    return (u16)(((u16)v * max) >> 16);
}
