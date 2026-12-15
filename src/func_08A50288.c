#include "globals.h"

typedef struct { s32 a, b, c; } V3_08A50288;
extern u8 D_08C20630[];
void func_0896799C(void *, s32 *);

void func_08A50288(s32 a0, V3_08A50288 *v) {
    s32 t[4];
    u8 *d;
    V3_08A50288 *w;
    t[1] = v->a;
    w = v;
    d = D_08C20630;
    t[2] = w->b;
    t[3] = w->c;
    func_0896799C(d, &t[1]);
}
