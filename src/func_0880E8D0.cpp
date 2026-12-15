#include "types.h"

struct E { u8 d[0x18]; };
struct S { u8 pad[0xC]; E e[0x40]; E *get(u8 i) { return &e[i]; } };
extern "C" void func_08AC63F0(E *a0, s32 a1);

extern "C" void func_0880E8D0(S *a0) {
    for (u8 i = 0; i < 0x40; i++) {
        func_08AC63F0(a0->get(i), 0);
    }
}
