#include "types.h"
typedef struct { u8 pad[0x45C]; s32 arr[1]; } S_0885AB30;
void func_08859910(s32, s32, s32, s32, s32, u8, u8, u8, u8);
void func_0885AB30(S_0885AB30 *p, u8 idx, s32 a2, s32 a3, s32 a4, s32 a5, u8 a6, u8 a7, u8 a8, u8 a9) {
    if (p->arr[idx] != 0) { func_08859910(p->arr[idx], a2, a3, a4, a5, a6, a7, a8, a9); }
}
