#include "types.h"
#include "globals.h"

static __inline void set(u8* p, u8 v) {
    *p = v;
}

// $a0 (this) é ignorado. O setter inline com u8 gera o segundo andi 0xff.
void func_08A48DBC(void* self, u8 v) {
    set(&D_08C19298.f_2B54, v);
}
