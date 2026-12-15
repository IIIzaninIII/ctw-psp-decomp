#include "types.h"
struct B { u8 pad[0x24]; };
struct O : B { virtual void v0(); virtual s32 v1(s32, s32); };
extern "C" u8 D_08BF4840[];
extern "C" s32 func_089383F8(s32 a0, s32 a1) { return ((O *)D_08BF4840)->v1(a1, a0); }
