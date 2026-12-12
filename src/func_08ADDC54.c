#include "types.h"

typedef struct { u8 pad0[0x40]; u8 f; } S_08ADDC54;

void func_089739AC();

void func_08ADDC54(S_08ADDC54* p) {
    func_089739AC(&p->f);
}
