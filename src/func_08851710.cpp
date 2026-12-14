// SYMBOL: func_08851710
#include "types.h"
extern "C" u32 func_08851710(u8 c, u8 *buf, u32 n) {
    {
        for (u32 i = 0; i < n; i++) {
            if (buf[i] == c) return i;
        }
        return -1;
    }
}
