#include "types.h"
struct H { s32 v; H(s32 a) : v(a) {} };
extern "C" s32 func_08AE6B58(void);
extern "C" H func_089DAB00(void) {
    s32 x = func_08AE6B58();
    if (x == -1) return H(-1);
    return H(x);
}
