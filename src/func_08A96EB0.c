#include "types.h"

typedef struct { s16 x, y; } P;
typedef struct { u8 pad[0x10]; void *f_10; } S;
void func_08A6E7EC(void *, s32, s32);

void func_08A96EB0(S *a0, P p) {
    if (a0->f_10) {
        func_08A6E7EC(a0->f_10, p.x, p.y);
    }
}
