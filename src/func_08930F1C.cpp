#include "types.h"
extern u8 D_08BF5C80[];
extern "C" s32 func_088BCC0C(void *, s32, s32);
extern "C" void func_088BD784(void *, s32, void *, u32);
extern "C" void func_088BD3A8(void *, s32);
extern "C" void *func_08B15348(void *, u32, u32, void *);
struct S_0882915C { u8 pad[0x1C]; s32 n; void *items; };
extern "C" void func_08930F1C(S_0882915C *p, s32 name) {
    s32 h = func_088BCC0C(D_08BF5C80, name, 0);
    if (h != -1) {
        func_088BD784(D_08BF5C80, h, &p->n, 4);
        p->items = func_08B15348(0, p->n * 2, 0xC, 0);
        func_088BD784(D_08BF5C80, h, p->items, p->n * 0x18);
        func_088BD3A8(D_08BF5C80, h);
    }
}
