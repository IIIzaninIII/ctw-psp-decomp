#include "globals.h"

static __inline void set(u8 v) {
    D_08C0D938.f_2FFA = v;
    if (!v) {
        D_08C0D938.f_2E78 = D_08C0D938.f_2E80;
    }
}

// $a0 (this) é ignorado.
void func_08A3A5F4(void* self, u8 v) {
    set(v);
}
