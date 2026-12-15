#include "refc.h"

typedef struct {
    u8 pad0[4];
} S_08A6CDAC;

extern s32 D_08B5C318;
extern u8 D_08BF5C80[];
void func_088BD914();

S_08A6CDAC* func_08A6CDAC(S_08A6CDAC* self, s32 arg1, s32 arg2) {
    D_08B5C318 = arg2;
    func_088BD914(D_08BF5C80, self, arg1, arg2, 0);
    return self;
}
