#include "globals.h"
typedef struct { u8 p[4]; u16 a; u8 q; u8 b; u8 r[4]; } E;
E* func_08A857C0(E* e, E* k) {
    E* p = e;
    {
        u32 i;
        for (i = 0; i < 4; i++, p++) {
            if (k->a == p->a && p->b == k->b) return p;
        }
    }
    return 0;
}
