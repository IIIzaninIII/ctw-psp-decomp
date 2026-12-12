#include "types.h"
#include "globals.h"

static __inline void set(u8* p, u8 v) {
    *p = v;
}

// $a0 (this) é ignorado. O setter inline com u8 gera o segundo andi 0xff.
void func_08A45FE0(void* self, u8 v) {
    set(&D_08C10C48.f_4, v);
}
