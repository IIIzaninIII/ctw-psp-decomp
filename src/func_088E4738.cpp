#include "types.h"

// Constructor: base (data then vptr at 0xC), member at 0x14 with its own constructor.
struct Base08E4738 { u8 d[0xC]; Base08E4738(s32 x); virtual ~Base08E4738(); };
struct M08E4738 { u8 d[0x18]; M08E4738(); };
struct T08E4738 : Base08E4738 {
    s32 a;
    M08E4738 m;
    s16 b;
    u8 f2e, f2f, f30, f31, f32, f33, f34;
    T08E4738(s32 a, s16 b, s32 c);
    ~T08E4738();
};

T08E4738::T08E4738(s32 a_, s16 b_, s32 c) : Base08E4738(c), a(a_), b(b_) {
    u8 one = 1;
    f2e = 0;
    f2f = one;
    f30 = 0;
    f32 = 0;
    f33 = one;
    f34 = 0;
}
