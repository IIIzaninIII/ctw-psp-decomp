#include "types.h"
struct X { s32 f0; s32 f4; };
extern "C" u8 D_08BDB518[];
extern "C" void *D_08B5430C;
extern "C" void func_0885FCD4(u8 *);
extern "C" void func_08AEB1CC(void *);
extern "C" void func_0885F9E8(void);
extern "C" void func_08861A4C(X *p) {
    func_0885FCD4(D_08BDB518);
    if (D_08B5430C) { func_08AEB1CC(D_08B5430C); D_08B5430C = 0; }
    func_0885F9E8();
    p->f4 = 0;
}
