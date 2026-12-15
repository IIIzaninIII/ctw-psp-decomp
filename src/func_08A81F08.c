#include "refc.h"

typedef struct {
    u8 pad0[0x4];
    void* f_4;
} S_08A81F08;

extern u8 D_08B84FA4[];
void func_08857790();
void func_08A62EBC();

S_08A81F08* func_08A81F08(S_08A81F08* self, s32 arg1, s32 arg2, s32 arg3) {
    func_08857790(self, arg3, arg1, arg2, 0x12C, -1, 0);
    self->f_4 = D_08B84FA4;
    func_08A62EBC(self, 2);
    return self;
}
