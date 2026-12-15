#include "types.h"
typedef struct { u8 pad[0x16]; u16 id; } R;
extern u8 D_08C20670[];
extern u8 D_08BC81A8[];
R *func_089DAB88(void *, s32, s32);
s32 func_089D4C6C(void *, u16);
s32 func_08A4FECC(s32 *a0) {
    R *r = func_089DAB88(D_08C20670, *a0, 0);
    return func_089D4C6C(D_08BC81A8, r->id) != 1;
}
