#include "types.h"

typedef struct { u8 pad0[0xB8]; u8 a; u8 pad1[0x37]; u8 b; } S_08A3EE64;

void func_08A3E3C8();

void func_08A3EE64(S_08A3EE64* p) {
    func_08A3E3C8(&p->a);
    func_08A3E3C8(&p->b);
}
