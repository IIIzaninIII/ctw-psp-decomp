#include "refc.h"

typedef struct {
    u8 pad0[4];
} S_0884A108;

extern u8 D_08B52910[];
extern u8 D_08BC8320[];
extern u8 D_08BD2320[];
extern u8 D_08BD5720[];
void func_0884A808();
s32 func_0884ADB8();

s32 func_0884A108(S_0884A108* self) {
    s32 r4;
    func_0884A808(self, 2, 0x3400, D_08BD2320);
    func_0884A808(self, 3, 0x3400, D_08BD5720);
    func_0884A808(self, 1, 0xA000, D_08BC8320);
    r4 = func_0884ADB8(self, 16, 0, 156, D_08B52910);
    return r4;
}
