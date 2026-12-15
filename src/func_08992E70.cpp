#include "types.h"
extern "C" void *func_089382DC(u32);
extern u8 D_08B45828[];
struct X_08992E70 {
    s32 f_0;
    s32 f_4;
    virtual ~X_08992E70();
    X_08992E70(void *, s32);
    static void *operator new(u32 s) { return func_089382DC(s); }
};
struct S_08992E70 {
    u8 pad[0xFC];
    X_08992E70 *f_FC;
    void m(u8 on);
};
void S_08992E70::m(u8 on) {
    if (on) {
        if (f_FC == 0) {
            f_FC = new X_08992E70(D_08B45828, 0);
        }
    } else if (f_FC != 0) {
        delete f_FC;
        f_FC = 0;
    }
}
