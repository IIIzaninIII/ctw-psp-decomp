#include "globals.h"

typedef struct {
    s32 f_0;
    u8 pad4[0x8];
    u8 f_C[0x40];
} E_08ADE034;

typedef struct {
    u8 pad0[0xD8];
    E_08ADE034 e[1];
} S_08ADE034;

u8 *func_08ADE034(S_08ADE034 *arg0, s32 arg1) {
    E_08ADE034 *e = arg0->e;

    e += arg1;

    if (e->f_0 != 0) {
        return e->f_C;
    }
    return 0;
}
