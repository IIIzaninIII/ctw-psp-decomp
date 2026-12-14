#include "types.h"

typedef struct { u8 pad[0x2D4]; u8 m[0xC]; s32 cap; } T_08A315C4;
T_08A315C4* func_08A11964(void* self);
void func_08ABD360(void* m, s32 n);
void func_08ABD29C(void* m);
void func_08ABD188(void* m, s32 n, u8 a, u8 b);

void func_08A315C4(void* self, s32 n, u8 a, u8 b, u8 c) {
    T_08A315C4* t = func_08A11964(self);
    void* m = t->m;
    if (t->cap < n) func_08ABD360(m, n);
    if (c) func_08ABD29C(m);
    func_08ABD188(m, n, a, b);
}
