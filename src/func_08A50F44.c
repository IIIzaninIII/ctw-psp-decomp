#include "globals.h"

typedef struct { s32 f[5]; } T_08A50F44;
typedef struct { s32 f_0; s32 f_4; } S_08A50F44;
s32 func_08A50BD8(s32);
void (*func_08AE1A54(s32, s32))(T_08A50F44 *);
void func_0893CB40(T_08A50F44 *, s32, s32, s32, s32, s32);

void func_08A50F44(S_08A50F44 *arg0) {
    s32 h = arg0->f_4;
    T_08A50F44 t;
    void (*fn)(T_08A50F44 *);
    if (h != 0) {
        h = func_08A50BD8(h);
        if (h != 0) {
            fn = func_08AE1A54(h, 0);
            func_0893CB40(&t, h, 0, 0, 0, 0);
            fn(&t);
        }
    }
}
