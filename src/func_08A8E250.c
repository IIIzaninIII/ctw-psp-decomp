#include "types.h"

typedef struct { u8 pad[0x2B10]; s32 f_2B10; s32 f_2B14; u8 pad2[8]; s32 f_2B20; } S;
void func_08A8ECE4(S *);

void func_08A8E250(S *a0, s32 a1, u8 a2) {
    a0->f_2B20 = a1;
    if (a2) {
        a0->f_2B10 = a1;
        a0->f_2B14 = a1;
        func_08A8ECE4(a0);
    }
}
