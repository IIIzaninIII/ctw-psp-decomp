#include "types.h"

extern u8 D_08BDB854[];
s32 func_08B3570C(void *);

void *func_08901D7C(void) {
    if (func_08B3570C(D_08BDB854) == 0) {
        return D_08BDB854;
    }
    return 0;
}
