#include "types.h"

void func_08905934(void* a);
s32 func_089074AC(void* a, void* b, s32 n, s32* pos, s32 m);

s32 func_08905840(void* a, void* b, s32 n) {
    void* p;  // permuter: this copy decides the register order
    s32 pos = 0;
    p = a;
    func_08905934(a);
    while (pos < n) {
        if (!func_089074AC(p, b, n, &pos, -1)) return 0;
    }
    return 1;
}
