#include "types.h"
struct K { s32 a; s16 v; s16 p; s32 y; K(s32 x) : v((s16)x) {} };
extern "C" s32 func_08A11A50(s32);
extern "C" void func_088C0F98(s32, const s16 *);
extern "C" void func_08A120E4(s32 a0, s32 *a1) {
    func_088C0F98(func_08A11A50(a0), &K((s16)*a1).v);
}
