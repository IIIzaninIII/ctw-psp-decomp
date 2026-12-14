#include "globals.h"
#include "m2c_macros.h"

// m2c draft: fix types, then tools/check.py func_08B330D0
void func_08B330D0(void *arg0, void *arg1, void *arg2) {
    void **temp_a3;

    if (arg0 != arg2) {
        *M2C_FIELD(arg2, void ***, 4) = arg0;
        *M2C_FIELD(arg1, void ***, 4) = arg2;
        *M2C_FIELD(arg0, void ***, 4) = arg1;
        temp_a3 = M2C_FIELD(arg0, void ***, 4);
        M2C_FIELD(arg0, void ***, 4) = (void **) M2C_FIELD(arg2, void ***, 4);
        M2C_FIELD(arg2, void ***, 4) = (void **) M2C_FIELD(arg1, void ***, 4);
        M2C_FIELD(arg1, void ***, 4) = temp_a3;
    }
}
