#include "types.h"
struct V { s32 x, y, z; V(const V &o) : x(o.x), y(o.y), z(o.z) {} };
extern "C" u8 D_08C16478[];
extern "C" void func_088F5C84(void *, V);
extern "C" void func_08A13818(s32 a0, V a1) {
    func_088F5C84(D_08C16478 + 0x90, a1);
}
