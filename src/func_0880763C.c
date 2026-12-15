#include "types.h"

typedef struct { u8 pad[0x2DF0]; s32 f_2DF0; } S;
s32 func_088074E4(S *, s32);
s32 func_08807CB8(S *);

s32 func_0880763C(S *a0) {
    s32 id = 0x3EF;
    if (func_088074E4(a0, id) || (func_08807CB8(a0) && a0->f_2DF0 == 0x3EF)) {
        return 1;
    }
    return 0;
}
