#include "globals.h"

typedef struct {
    u8 pad0[0x11];
    u8 f_11;
    u8 pad12[0x6];
    s32 f_18;
    u8 pad1C[0x1C];
} E_0884A7A0;

s32 func_0884A7A0(s32 arg0, s32 arg1) {
    E_0884A7A0 *e = &((E_0884A7A0 *)D_08B53768)[arg1 & 0xFF];

    if (e->f_11 == 0) {
        if (e->f_18 == 0) {
            return 0;
        }
        return 1;
    }
    return 1;
}
