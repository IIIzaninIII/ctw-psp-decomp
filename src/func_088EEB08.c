#include "globals.h"

typedef struct N_088EEB08 {
    u8 pad0[0x18];
    s32 id;
    u8 pad1C[0x4];
    struct N_088EEB08 *next;
} N_088EEB08;

typedef struct {
    u8 pad0[0x5C4];
    N_088EEB08 *head;
} O_088EEB08;

s32 func_088EEB08(O_088EEB08 **arg0, N_088EEB08 **arg1, s32 arg2) {
    N_088EEB08 *n;

    for (n = (*arg0)->head; n != 0; n = n->next) {
        if (n->id == arg2) {
            if (arg1 != 0) {
                *arg1 = n;
            }
            return 1;
        }
    }
    if (arg1 != 0) {
        *arg1 = 0;
    }
    return 0;
}
