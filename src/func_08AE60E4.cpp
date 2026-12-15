#include "types.h"
struct V_08AE59C0 {
    s32 x, y, z;
    V_08AE59C0 &operator=(const V_08AE59C0 &o) { x = o.x; y = o.y; z = o.z; return *this; }
};
extern "C" {
s32 func_0880FBF4(s32);
void func_0880F53C(s32, V_08AE59C0 *);
void func_08AE60E4(s32 arg0, s32 a, s32 b, V_08AE59C0 *va, V_08AE59C0 *vb) {
    s32 pad[2];
    V_08AE59C0 t;
    func_0880F53C(func_0880FBF4(a), &t);
    *va = t;
    func_0880F53C(func_0880FBF4(b), &t);
    *vb = t;
}
}
