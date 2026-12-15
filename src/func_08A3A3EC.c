#include "types.h"
typedef struct { s32 a, b, c; } T;
extern u8 D_08C0D938[];
void func_0884E938(u8 *, T *, s32, s32);
void func_08A3A3EC(s32 a0, T *p, s32 a2, s32 a3) {
    T t;
    t.a = p->a; t.b = p->b; t.c = p->c;
    func_0884E938(D_08C0D938, &t, a2, a3);
}
