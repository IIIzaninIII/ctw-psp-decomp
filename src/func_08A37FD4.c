#include "types.h"
typedef struct { u8 pad[0x958]; u8 a[1]; } S;
S *func_08A36E2C(s32, s32);
static __inline u8 *get(S *s) { return s->a; }
u8 func_08A37FD4(s32 a0, s32 i) {
    return get(func_08A36E2C(a0, i))[i];
}
