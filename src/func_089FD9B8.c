#include "refc.h"

typedef struct {
    u8 pad0[4];
} S_089FD9B8;

extern u8 D_08B467B8[];
extern u8 D_08BC80B2[];
s32 func_08A36124();
void func_08A3A284();

s32 func_089FD9B8(S_089FD9B8* self) {
    s32 r2;
    func_08A3A284(D_08BC80B2, 87, 60, 13, 0, 0, 63);
    r2 = func_08A36124(self, D_08B467B8);
    return r2;
}
