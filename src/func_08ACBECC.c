#include "types.h"

typedef struct { u8 pad0[0x4E4]; u8 a; u8 pad1[0x4F]; u8 b; } S_08ACBECC;

void func_08ACA270();

void func_08ACBECC(S_08ACBECC* p) {
    func_08ACA270(&p->a);
    func_08ACA270(&p->b);
}
