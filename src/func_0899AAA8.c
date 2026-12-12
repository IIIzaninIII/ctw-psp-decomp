#include "types.h"

typedef struct { u8 pad0[0xC8]; u8 f; } S_0899AAA8;

void func_08811A10();

void func_0899AAA8(S_0899AAA8* p) {
    func_08811A10(&p->f);
}
