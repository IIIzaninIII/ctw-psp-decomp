#include "types.h"

class C {
public:
    s32 a; u8 b, c, d, e, f, g, h, i; s16 j;
    C();
};
C::C() : a(0), b(1), c(1), d(0), e(0), f(0), g(0), h(1), i(0), j(300) {}
