#include "types.h"

typedef struct { u8 pad[0x1C]; s32 f_1C; u8 pad2[0xC]; s32 f_2C; u8 pad3[0xC]; s32 f_3C; } S;
void func_0890189C(s32);
void func_08896900(s32);

void func_088EF584(s32 a0, S *a1) {
    func_0890189C(a1->f_1C);
    a1->f_1C = 0;
    func_0890189C(a1->f_2C);
    a1->f_2C = 0;
    if (a1->f_3C) {
        func_08896900(a1->f_3C);
        a1->f_3C = 0;
    }
    func_0890189C((s32)a1);
}
