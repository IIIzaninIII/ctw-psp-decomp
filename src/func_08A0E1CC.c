#include "types.h"

void func_089C018C(void *a0, s32 a1);

typedef struct { void *p; } H;
typedef struct { u8 pad[0x24]; H *f_24; s32 f_28; } S;

void func_08A0E1CC(S *a0) {
    H *h = a0->f_24;
    if (*(s32 *)h != 0) {
        func_089C018C(h->p, a0->f_28);
    }
}
