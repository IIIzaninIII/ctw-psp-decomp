#include "refc.h"

typedef struct {
    u8 pad0[4];
} S_088A88B4;

extern u8 D_08B1D340[];
extern u8 D_08B40150[];
extern u8 D_08BC818B[];
extern u8 D_08C1FA38[];
extern u8 D_08C1FEB0[];
void func_088A1F54();
void func_089DAFB0();
s32 func_08B15348();

s32 func_088A88B4(S_088A88B4* self) {
    s32 r3;
    func_089DAFB0(D_08BC818B, 7, 35, 34, D_08B40150);
    func_088A1F54(D_08C1FA38);
    r3 = func_08B15348(D_08C1FEB0, 10, 28, D_08B1D340);
    return r3;
}
