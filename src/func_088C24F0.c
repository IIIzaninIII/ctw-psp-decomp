#include "refc.h"

typedef struct {
    u8 pad0[4];
} S_088C24F0;

extern u8 D_08B40760[];
extern s32 D_08B54600;
extern s32 D_08B54604;
extern u8 D_08BC819D[];
s32 func_089DAFB0();

s32 func_088C24F0(S_088C24F0* self) {
    s32 r1;
    r1 = func_089DAFB0(D_08BC819D, 2, 23, 19, D_08B40760);
    D_08B54600 = 0x333;
    D_08B54604 = 0x333;
    return r1;
}
