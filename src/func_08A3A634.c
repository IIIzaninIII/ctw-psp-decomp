#include "globals.h"

static __inline void set(u8* p, u8 v) {
    *p = v;
}

static __inline void set2(u8 v) {
    set(&D_08C0D938.f_2D52, v);
}

// $a0 (this) é ignorado. Dois níveis de inline com u8 dão os três andi 0xff.
void func_08A3A634(void* self, u8 v) {
    set2(v);
}
