#include "types.h"
struct A0_08A0D230 { s32 a; };
struct B_08A0D230 : A0_08A0D230 { virtual ~B_08A0D230(); };
struct T_08A0D230 : B_08A0D230 {
    T_08A0D230();
    T_08A0D230(void *);
};
extern "C" void *func_08A1196C(void *);
extern "C" void *func_089992CC(void *);
extern "C" void func_08A40490(s32, const T_08A0D230 &);
extern "C" void func_08A2D5EC(void *a0, s32 a1) {
    void *x = func_089992CC(func_08A1196C(a0));
    func_08A40490(a1, x ? T_08A0D230(x) : T_08A0D230());
}
