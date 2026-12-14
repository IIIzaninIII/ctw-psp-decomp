#include "types.h"

struct E_0880E848 { u8 pad[0xB]; u8 next; u8 pad2[0xC]; };
struct S_0880E848 {
    E_0880E848 e[0x40];
    u8 f600;
    u8 f601;
    E_0880E848& at(u8 k) { return e[k]; }
};
extern "C" u8 D_08B1A18C;
extern "C" void func_08B15348(void* a, s32 n, s32 size, void* ctor);

extern "C" S_0880E848* func_0880E848(S_0880E848* s) {
    func_08B15348(s, 0x40, 0x18, &D_08B1A18C);
    s->f600 = 0;
    s->f601 = 0;
    for (u8 i = 0; i < 0x40; i++) {
        u8 n = 0xFF;
        if (i < 0x3F) n = i + 1;
        s->at(i).next = n;
    }
    return s;
}
