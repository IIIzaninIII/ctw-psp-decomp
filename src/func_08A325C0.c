#include "globals.h"
#include "m2c_macros.h"

// m2c draft: fix types, then tools/check.py func_08A325C0
s32 func_08A325C0(void) {
    void *temp_a0;

    if ((M2C_FIELD(&D_08C11258, void **, 0) != NULL) && (M2C_FIELD(M2C_FIELD(&D_08C11258, void **, 0), s32 *, 0xC4) == 0x10) && (D_08C11258.f_AA8 == 3)) {
        temp_a0 = M2C_FIELD(M2C_FIELD(&D_08C11258, void **, 0), void **, 0x20C);
        if (temp_a0 != NULL) {
            return M2C_FIELD(temp_a0, s32 *, 0xD4) != 0;
        }
    }
    return 0;
}
