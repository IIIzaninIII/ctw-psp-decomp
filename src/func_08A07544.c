#include "types.h"

typedef struct { s32 a, b, c; } M;
extern M D_08BF0F80;
extern u8 D_08B47754[];
void func_08A07B40(M *a0);
void func_08898D94(void *a0);

void func_08A07544(s32 a0, s32 a1) {
    D_08BF0F80.a = 2;
    D_08BF0F80.b = a0;
    D_08BF0F80.c = a1;
    func_08A07B40(&D_08BF0F80);
    func_08898D94(D_08B47754);
}
