#include "types.h"

struct V3 { s32 x, y, z; V3(const V3 &o) : x(o.x), y(o.y), z(o.z) {} };
extern "C" void func_0884DD08(void *a0, s32 a1, V3 a2);
extern "C" u8 D_08C0D938[];

extern "C" void func_08A3A38C(s32 a0, s32 a1, const V3 &a2) {
    func_0884DD08(D_08C0D938, a1, a2);
}
