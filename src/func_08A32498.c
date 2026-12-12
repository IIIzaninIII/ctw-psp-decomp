#include "globals.h"

// $a0 (this) é ignorado.
void func_08A32498(void* self, s32 v) {
    D_08C11258.f_AC0 = v;
    if (v == 0) {
        if (D_08C11258.f_ABC != 0) {
            D_08C11258.f_ABC = 1;
        }
    } else {
        D_08C11258.f_ABC = 2;
    }
}
