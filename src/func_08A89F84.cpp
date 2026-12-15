#include "types.h"
struct G_08A89F84 {
    s32 f_0, f_4;
    virtual void v0();
    virtual void v1();
    virtual s32 v2(s32);
};
struct E_08A89F84 { u8 d[0x20]; };
struct S_08A89F84 {
    u8 pad[0xC];
    u8 f_C;
    u8 pad2[0xF];
    E_08A89F84 arr[50];
    u8 pad3[0x10];
    u8 f_66C;
    void m(s32 a, G_08A89F84 *g);
};
extern "C" {
s32 func_0888B5C8(s32, s32, s32, s32, s32, s32, s32, s32);
struct B_08A89F84 { u8 pad[0xA4]; s32 f_A4; };
B_08A89F84 *func_0888B830(s32, u8);
void func_08A6ED7C(s32, s32, s32);
void func_08A89940(E_08A89F84 *, s32, s32);
}
void S_08A89F84::m(s32 a, G_08A89F84 *g) {
    f_C = 1;
    f_66C = func_0888B5C8(a, g->v2(5), 0x17C, 0xAC, 3, 0x1E0, 0x110, 0);
    func_08A6ED7C(func_0888B830(a, f_66C)->f_A4, 5, 1);
    for (u32 i = 0; i < 50; i++) {
        func_08A89940(&arr[i], a, g->v2(1));
    }
}
