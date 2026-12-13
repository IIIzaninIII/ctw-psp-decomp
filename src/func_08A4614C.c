#include "types.h"
#include "globals.h"

static __inline void set(u8 v) {
    D_08B66C36 = v;
}

// $a0 (this) é ignorado.
void func_08A4614C(void* self, u8 v) {
    set(v);
}
