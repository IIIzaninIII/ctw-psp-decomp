#include "globals.h"

typedef struct N_08A90570 {
    u8 pad0[0x10];
    struct N_08A90570 *next;
    s32 f_14;
} N_08A90570;

static inline s32 is_free(N_08A90570 *n) {
    s32 r = 0;
    if (n != 0 && n->f_14 == 0) {
        r = n != 0;
    }
    return r;
}

static inline N_08A90570 *as_free(N_08A90570 *n) {
    N_08A90570 *r = 0;
    if (n != 0 && n->f_14 == 0) {
        r = n;
    }
    return r;
}

N_08A90570 *func_08A90570(N_08A90570 *arg0) {
    N_08A90570 *n;

    for (n = arg0; n != 0; n = n->next) {
        if (is_free(n)) {
            return as_free(n);
        }
    }
    return 0;
}
