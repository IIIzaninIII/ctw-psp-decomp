#include "globals.h"

typedef struct N_088EEB5C {
    s32 f_0;
    u8 pad4[0x4];
    s32 f_8;
    u8 padC[0x14];
    struct N_088EEB5C *next;
} N_088EEB5C;

typedef struct {
    u8 pad0[0x5C4];
    N_088EEB5C *head;
} O_088EEB5C;

s32 func_088EEB5C(O_088EEB5C **arg0) {
    N_088EEB5C *n;

    for (n = (*arg0)->head; n != 0; n = n->next) {
        if (n->f_8 != 0 && n->f_0 != 3) {
            return 1;
        }
    }
    return 0;
}
