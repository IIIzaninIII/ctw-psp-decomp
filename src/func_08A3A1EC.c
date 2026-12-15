#include "types.h"

typedef struct { s32 a, b, c; } T;
extern u8 D_08C0D938[];
void func_0884DA2C(void *, s32, s32, T *, s32, s32, u8, s32);

void func_08A3A1EC(s32 a0, s32 a1, s32 a2, s32 a3, T *p, s32 t1, u8 t2) {
    T t;
    t.a = p->a;
    t.b = p->b;
    t.c = p->c;
    func_0884DA2C(D_08C0D938, a1, a2, &t, a3, t1, t2, 0);
}
