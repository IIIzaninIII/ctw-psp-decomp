#include "globals.h"

typedef struct {
    s32 x, y, z;
} V_089E8B2C;

typedef struct {
    s32 f_0;
    s32 f_4;
    s32 n;
    s32 a[3];
    V_089E8B2C v[3];
    s32 b[3];
    s32 c[3];
    s32 f_54;
} S_089E8B2C;

void func_089E8B2C(S_089E8B2C *arg0, s32 arg1, s32 arg2, V_089E8B2C *arg3, s32 arg4, s32 arg5, s32 arg6) {
    V_089E8B2C *v;
    s32 n;

    arg0->f_0 = arg1;
    arg0->f_54 = arg2;
    v = &arg0->v[arg0->n];
    v->x = arg3->x;
    v->y = arg3->y;
    v->z = arg3->z;
    n = arg0->n;
    arg0->b[n] = arg4;
    arg0->a[n] = arg5;
    arg0->c[n] = 0;
    arg0->f_4 = arg6;
    arg0->n = n + 1;
}
