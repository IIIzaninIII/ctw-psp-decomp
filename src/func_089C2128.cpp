#include "types.h"
struct T {
    s32 a, b, c;
    T() {}
    T(const T &o) { a = o.a; b = o.b; c = o.c; }
    T &operator=(const T &o) { a = o.a; b = o.b; c = o.c; return *this; }
};
extern "C" {
void func_089C1700(void *, T *, s32, s32, u16);
void func_089C2128(void *a0, T *a1, s32 a2, s32 a3, u16 t0) {
    struct { s32 pad; T l; } w; w.l = *a1; func_089C1700(a0, &w.l, a2, a3, t0);
}
}
