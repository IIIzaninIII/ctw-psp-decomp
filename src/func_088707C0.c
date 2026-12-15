#include "types.h"

typedef struct { s32 x, y; } P;
typedef struct { s32 f_0; u8 pad[8]; P p; } S;
void func_08A6E7EC(s32 a0, s32 a1, s32 a2);

void func_088707C0(S *a0, P *a1) {
    a0->p.x = a1->x;
    a0->p.y = a1->y;
    func_08A6E7EC(a0->f_0, (a0->p.x >> 12) + 4, (a0->p.y >> 12) - 12);
}
