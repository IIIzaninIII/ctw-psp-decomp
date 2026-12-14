#include "globals.h"

typedef struct {
    u32 key;
    u8 pad4[0x8];
} E_08A85774;

E_08A85774 *func_08A85774(E_08A85774 *arg0) {
    E_08A85774 *p;
    u32 i;
    u32 best;
    u32 min;

    min = -1U;
    best = 0;
    i = 0;
    p = arg0;
    do {
        if (p->key < min) {
            min = p->key;
            best = i;
        }
        i += 1;
        p += 1;
    } while (i < 4U);
    return &arg0[best];
}
