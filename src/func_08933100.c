#include "types.h"
typedef struct { s32 v[8]; } M;
void func_089345A4(M *, M *, M *);
void func_08B10D94(void *, void *, u32);
void func_08933100(M *a0, M *a1, M *a2) {
    if (a0 != a1 && a0 != a2) {
        func_089345A4(a0, a1, a2);
    } else {
        M t;
        func_089345A4(&t, a1, a2);
        func_08B10D94(a0, &t, 0x20);
    }
}
