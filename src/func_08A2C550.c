#include "types.h"
typedef struct { u8 pad[0xAA8]; s32 faa8; } G;
extern G D_08C11258;
s32 func_08989650(G *);
void func_08A2C550(void) {
    if (func_08989650(&D_08C11258) == 0x10) D_08C11258.faa8 = 2;
}
