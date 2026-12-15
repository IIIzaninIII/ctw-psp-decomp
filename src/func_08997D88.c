#include "types.h"
typedef struct { u8 pad[0x1B8]; s32 v; } G;
extern G D_08C11258;
extern u8 D_08C0C060[];
void func_08965184(void *, s32);
void func_08997D88(void) {
    if (D_08C11258.v == 1) func_08965184(D_08C0C060, 3);
}
