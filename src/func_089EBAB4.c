#include "refc.h"

typedef struct {
    s32 f_0;
    s32 f_4;
} S_089EBAB4;

s32 func_08938314();
void func_089EBC1C();
s32 func_08B10D94();

s32 func_089EBAB4(S_089EBAB4* self, s32 arg1, s32 arg2) {
    s32 r2;
    s32 r3;
    func_089EBC1C(self);
    self->f_4 = arg2;
    r2 = func_08938314(arg2);
    self->f_0 = r2;
    r3 = func_08B10D94(r2, arg1, self->f_4);
    return r3;
}
