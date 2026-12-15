#include "types.h"
typedef struct { u8 pad[0x7C]; u32 f_7C; u8 pad2[0x17C]; u8 sub[4]; } S_08A19630;
extern S_08A19630 *D_08BC8248;
void func_0882164C(u8 *);
static __inline void set_08A19630(u8 b) {
    S_08A19630 *p = D_08BC8248;
    if (b) {
        p->f_7C |= 0x10;
    } else {
        func_0882164C(p->sub);
        p->f_7C &= ~0x10;
    }
}
void func_08A19630(s32 arg0, u8 arg1) {
    set_08A19630(arg1);
}
