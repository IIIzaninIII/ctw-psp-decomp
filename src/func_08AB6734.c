#include "types.h"

typedef struct { u16 f_0; u16 f_2; u8 pad[0x134]; } E;
typedef struct { u8 pad[0x18]; E *f_18; } S;
void func_08AB64BC(S *, s32, u16, u8);

void func_08AB6734(S *a0, s32 a1, u8 a2) {
    func_08AB64BC(a0, a1, a0->f_18[a1].f_2, a2);
}
