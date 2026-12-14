#include "globals.h"

typedef struct {
    u8 pad0[0x8];
    u8 f_8;
} S_08A3DE0C_arg0;

void *func_08A3DE0C(S_08A3DE0C_arg0 *arg0) {
    return (arg0->f_8 * 0xC) + D_08B5BB00;
}
