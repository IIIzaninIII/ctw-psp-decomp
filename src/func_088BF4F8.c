#include "types.h"

typedef struct { s32 v; } F;
typedef struct { u8 pad[0x14]; F f_14; u8 pad2[0x26 - 0x18]; u8 f_26; } S;
void func_088BF534(F *a0, u8 a1, s32 a2, s32 a3);

void func_088BF4F8(S *a0, s32 a1, s32 a2) {
    F t = a0->f_14;
    func_088BF534(&t, a0->f_26 != 0, a1, a2);
}
