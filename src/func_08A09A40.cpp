#include "types.h"
struct R { s32 v; R() : v(0) {} bool operator==(const R &o) const { return v == o.v; } };
struct P { u8 f0; u8 pad[7]; R f8; };
extern "C" s32 func_08A09A40(P *p) {
    R z;
    if (p->f8 == z && p->f0 == 0) return 0;
    return 1;
}
