#include "types.h"

s32 func_0880BC10(s32, s32 *);

u8 func_0880BF78(s32 a0, s32 a1) {
    s32 v;
    if (func_0880BC10(a1, &v) && v == 1) {
        return 1;
    }
    return 0;
}
