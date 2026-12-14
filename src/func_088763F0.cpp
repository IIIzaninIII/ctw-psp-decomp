// SYMBOL: func_088763F0
#include "types.h"
struct S_088763F0 { u8 pad[0xC]; s32 *arr[10]; };
extern "C" s32 func_088763F0(S_088763F0 *p) {
    s32 n = 0;
    u8 i = 0;
    s32 **a = p->arr;
    for (; i < 10; i++) {
        if (*a[i] != 0) n++;
    }
    return n;
}
