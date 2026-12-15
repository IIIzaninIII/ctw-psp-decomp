#include "types.h"

typedef struct { s32 type; s32 pad; s32 val; s32 pad2[3]; } Msg;
typedef struct { s32 f_0; s32 f_4; s32 f_8; s32 f_C; s32 f_10; s32 f_14; } S;
void func_088969AC(s32 a0, Msg *m);

s32 func_088DD6B0(S *a0, s32 a1) {
    Msg m;
    s32 one;
    m.type = 3;
    m.val = a1;
    func_088969AC(a0->f_0, &m);
    one = 1;
    a0->f_10 = one;
    if (a0->f_C == 1) {
        a0->f_14 = one;
    }
    return one;
}
