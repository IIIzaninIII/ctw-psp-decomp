#include "types.h"

typedef struct { u8 pad0[0x8]; u8 f; } S_0881B4F0;

void func_0881C9F4();

void func_0881B4F0(S_0881B4F0* p) {
    func_0881C9F4(&p->f);
}
