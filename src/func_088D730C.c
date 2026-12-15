#include "types.h"

typedef struct { u8 pad[0x1C]; s32 f_1C; } S;
typedef struct { s16 v; } H;
typedef struct { s32 pad; H h; } L;
extern void func_0898647C(s32, s32, u16, H *);

void func_088D730C(S *a0, s32 a1, u16 a2, H *a3) {
    L l;
    s32 x = a0->f_1C;
    l.h = *a3;
    func_0898647C(x, a1, a2, &l.h);
}
