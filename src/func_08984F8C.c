#include "types.h"

typedef struct { u8 pad[0x7C]; u16 f_7C; u8 pad2[0xB4 - 0x7E]; u8 f_B4; } S;
typedef struct { u8 pad[0x10]; u16 f_10; } T;
void func_089764B4(S *, T *);
s32 func_089E8AD8(s32);

void func_08984F8C(S *a0, T *a1) {
    func_089764B4(a0, a1);
    if (a0->f_B4) {
        a1->f_10 = func_089E8AD8(3) ? a0->f_7C : 0x7FFF;
    }
}
