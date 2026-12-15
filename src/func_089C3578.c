#include "refc.h"

typedef struct {
    u8 pad0[0x70];
    s16 f_70;
} S_089C3578;

extern u8 D_08C20708[];
void func_089BFD70();
s32 func_089C2098();

s32 func_089C3578(S_089C3578* self) {
    s32 r2;
    func_089BFD70(self, 1);
    r2 = func_089C2098(D_08C20708, 4);
    self->f_70 = r2;
    return 1;
}
