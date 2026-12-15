#include "types.h"

typedef struct { s32 f_0; s32 f_4; s32 f_8; s32 f_C; } I;
typedef struct { u8 pad[8]; I *inner; } S;
s32 func_08A03D14(s32, s32);

s32 func_08A03F34(S *s) {
    I *p = s->inner;
    if (p->f_0 != 0) {
        if (p->f_C > 0) {
            if (p->f_8 == 0) {
                return 5;
            }
        } else {
            return 6;
        }
    } else {
        return 4;
    }
    return func_08A03D14(p->f_8, p->f_C);
}
