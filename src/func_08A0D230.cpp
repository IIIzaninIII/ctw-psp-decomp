#include "types.h"
struct A0_08A0D230 { s32 a; };
struct B_08A0D230 : A0_08A0D230 { virtual ~B_08A0D230(); };
struct T_08A0D230 : B_08A0D230 {
    T_08A0D230();
    T_08A0D230(void *);
};
extern "C" void *func_08A0D98C(void *);
extern "C" void *func_088769D8(void *);
extern "C" void func_08A399D4(s32, const T_08A0D230 &);
extern "C" void func_08A0D230(void *a0, s32 a1) {
    void *x = func_088769D8(func_08A0D98C(a0));
    func_08A399D4(a1, x ? T_08A0D230(x) : T_08A0D230());
}
