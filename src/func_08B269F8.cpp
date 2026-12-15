#include "types.h"
struct E_08B267E4 {
    s32 a;
    s32 b[3];
    E_08B267E4();
    E_08B267E4 &operator=(const E_08B267E4 &o) {
        a = o.a;
        u32 i = 0; s32 *d = b; const s32 *s = o.b; for (; i < 3; i++) { *d = *s; d++; s++; }
        return *this;
    }
};
struct func_08B269F8 {
    E_08B267E4 *data;
    u32 cap;
    u32 size;
    void push(const E_08B267E4 &e);
};
void func_08B269F8::push(const E_08B267E4 &e) {
    if (size == cap) {
        u32 nc = cap * 2;
        E_08B267E4 *nd = new E_08B267E4[nc];
        for (u32 i = 0; i != cap; i++) {
            nd[i] = data[i];
        }
        cap = nc;
        delete[] data;
        data = nd;
    }
    data[size++] = e;
}
