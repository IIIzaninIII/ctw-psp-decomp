#include "types.h"
struct T { s32 a, b, c; T(const T &o) : a(o.a), b(o.b), c(o.c) {} };
extern "C" s32 D_08BC8220;
extern "C" void func_08A47260(s32, s32, T);
extern "C" void func_08A4761C(s32 a0, s32 a1, T p) { func_08A47260(D_08BC8220, a1, p); }
