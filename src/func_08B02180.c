#include "types.h"

typedef union { double d; u32 w[2]; } U;

double func_08B02180(double x) {
    U u, r;
    u.d = x;
    r.d = x;
    r.w[1] = u.w[1] & 0x7FFFFFFF;
    return r.d;
}
