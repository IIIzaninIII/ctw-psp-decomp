#include "globals.h"

typedef struct {
    s32 v;
} W_0896A1A4;

typedef struct {
    s32 a;
    s32 b;
    s32 c;
    W_0896A1A4 d;
    W_0896A1A4 e;
} E_0896A1A4;


void func_0896A1A4(E_0896A1A4 *arg0, s32 arg1, s32 arg2, s32 arg3, W_0896A1A4 *arg4, W_0896A1A4 *arg5, s32 arg6) {
    E_0896A1A4 *e = &arg0[arg1];

    e->a = arg2;
    e->b = arg3;
    e->c = arg6;
    e->d = *arg4;
    e->e = *arg5;
}
