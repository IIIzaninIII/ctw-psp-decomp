// SYMBOL: __0oJ_08A09F64ctv
#include "types.h"

// Constructor: 0x142000 (= 322.0 in 20.12 fixed point?), 0xF, 0x76AC twice.
struct _08A09F64 {
    u8 pad0[0x4];
    s32 f_4;
    u8 pad8[0x8];
    s8 f_10;
    u8 pad11;
    s16 f_12;
    s16 f_14;
    _08A09F64();
};

_08A09F64::_08A09F64() : f_4(0x142000), f_10(0xF) {
    f_12 = 0x76AC;
    f_14 = 0x76AC;
}
