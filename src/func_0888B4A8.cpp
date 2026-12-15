#include "types.h"
struct X_0888AC70 {
    u8 pad[0xC];
    u8 f_C;
    u8 pad2[0x93];
    virtual ~X_0888AC70();
};
struct S_0888AC70 {
    u8 pad[0xA4];
    X_0888AC70 **f_A4;
    u8 f_A8;
    u8 f_A9;
    void m();
};
void S_0888AC70::m() {
    for (u8 i = 0; i < f_A9; i++) {
        if (f_A4[i] != 0) {
            if (f_A4[i]->f_C) {
                delete f_A4[i];
            }
            f_A4[i] = 0;
        }
    }
    f_A8 = 0;
}
