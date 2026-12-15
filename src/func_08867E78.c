#include "types.h"

typedef struct { u8 pad[0x19]; s8 f_19; s8 f_1A; } T;
void func_089764B4(s32, T *);

void func_08867E78(s32 a0, T *a1) {
    if (a1->f_19 >= 15) {
        a1->f_1A = -2;
    }
    func_089764B4(a0, a1);
}
