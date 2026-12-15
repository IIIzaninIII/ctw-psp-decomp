// SYMBOL: __0fJH08A3CA60FisSetv
#include "types.h"

extern "C" void func_08AC639C(void *a0, s32 a1);

struct H08A3CA60 {
    s32 *p;
    s32 isSet();
    H08A3CA60(s32 *r);
};

s32 H08A3CA60::isSet() {
    if (*p != 0) {
        return 1;
    }
    return 0;
}

H08A3CA60::H08A3CA60(s32 *r) {
    func_08AC639C(this, *r);
}
