#include "globals.h"

typedef struct {
    s8 *buf;
    s32 valid;
    u32 len;
} S_08A8FBCC;

s32 func_08A8FBCC(S_08A8FBCC *arg0, s8 arg1, u32 arg2) {
    u32 len = arg0->valid ? arg0->len : 0;
    s8 *p;

    if (arg2 < len) {
        for (p = arg0->buf + arg2; *p != 0; p++) {
            if (*p == arg1) {
                return p - arg0->buf;
            }
        }
        return -1;
    }
    return -1;
}
