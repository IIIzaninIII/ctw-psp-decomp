#include "types.h"
struct A { u8 pad[0x204]; s32 h; };
extern "C" {
void func_08B356EC(s32);
void func_08B356FC(s32);
void func_08B356CC(void);
void func_08B3568C(void);
void func_08B35714(void);
s32 func_0891B7F0(A *a) {
    if (a->h >= 0) func_08B356EC(a->h);
    a->h = -1;
    func_08B356FC(a->h);
    func_08B356CC();
    func_08B3568C();
    func_08B35714();
    return 0;
}
}
