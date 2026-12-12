#include "types.h"

extern u8 D_08C10E78[];
void func_089DCB6C();

// $a0 (this) é ignorado.
void func_08A4A108(void* self, u8 v) {
    func_089DCB6C(D_08C10E78, v);
}
