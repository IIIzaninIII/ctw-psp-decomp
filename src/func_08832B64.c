#include "types.h"

typedef struct { u8 pad[0xD2]; u8 f_d2; u8 f_d3; } S;
void func_08A36124(S *a0, void *a1);
extern u8 D_08B3E718[];

void func_08832B64(S *a0) {
    if (a0->f_d2 || a0->f_d3) return;
        func_08A36124(a0, D_08B3E718);
}
