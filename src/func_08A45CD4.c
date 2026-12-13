#include "types.h"
#include "globals.h"

static __inline void set(u8 v) {
    D_08B52810 = v;
}

// $a0 (this) é ignorado.
void func_08A45CD4(void* self, u8 v) {
    set(v);
}
