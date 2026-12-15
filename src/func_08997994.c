#include "types.h"
typedef struct { u8 pad[0x100]; u8 sub[0x380]; void *f_480; s32 f_484; } S_08997994;
extern S_08997994 D_08C11258;
extern u8 D_08C0D938[];
void func_08997D00(void);
void func_0884D340(void *, s32, s32);
s32 func_08912F90(void);
s32 func_089128A8(void);
s32 func_089137E8(s32, s32);
s32 func_0893A6C4(void *, s32, s32, s32, s32, s32, s32, s32, s32);
static __inline void h_08997994(S_08997994 *p, s32 a, s32 b, s32 c, s32 d) {
    if (func_0893A6C4(p->sub, 1, a, b, 0, 0, 0, c, d)) {
        p->f_480 = func_08997D00;
        p->f_484 = 0;
    }
}
void func_08997994(void) {
    s32 a, b, c, d;
    func_0884D340(D_08C0D938, 0x13, 0x7F);
    a = func_089137E8(func_08912F90(), 7);
    b = func_089137E8(func_08912F90(), 0x3A);
    c = func_089137E8(func_089128A8(), 0x6D);
    d = func_089137E8(func_089128A8(), 0x6E);
    h_08997994(&D_08C11258, a, b, c, d);
}
