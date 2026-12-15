#include "globals.h"

typedef struct { s16 x, y; } P2;
typedef struct { u8 pad[0xC2A]; s8 f_C2A; u8 pad2; P2 f_C2C; } S_08989D30;

void func_08989D30(S_08989D30 *arg0, s32 arg1, P2 arg2) {
    arg0->f_C2A = arg1;
    arg0->f_C2C = arg2;
}
