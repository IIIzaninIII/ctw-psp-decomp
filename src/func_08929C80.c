#include "types.h"

typedef struct S S;
typedef struct { u8 pad[0xB0]; S *f_b0; } T;
struct S { u8 pad[0x7C]; T *f_7c; u8 pad2[0x1B0 - 0x80]; u8 f_1b0[4]; };
void func_0892AAB8(S *a0);
void func_08A6DD1C(void *a0, u8 a1);

void func_08929C80(S *a0) {
    func_0892AAB8(a0);
    func_08A6DD1C(a0->f_1b0, a0->f_7c->f_b0 == a0);
}
