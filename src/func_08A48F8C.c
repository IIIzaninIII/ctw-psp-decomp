#include "types.h"

extern void* D_08BC8200;
void func_08A95B78();

// $a0 (this) é ignorado.
void func_08A48F8C(void* self, u8 v) {
    func_08A95B78(D_08BC8200, v);
}
