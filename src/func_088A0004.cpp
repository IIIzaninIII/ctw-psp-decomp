#include "types.h"

struct H { s32 p; bool ok() { if (!p) return false; return true; } };
struct S { u8 pad[0x1C]; u8 f_1c[0xA4 - 0x1C]; H f_a4; };
extern "C" void func_08944714(void *a0, void *a1, s32 a2);

extern "C" void func_088A0004(S *a0) {
    if (a0->f_a4.ok()) {
        func_08944714(&a0->f_a4, a0->f_1c, 0);
    }
}
