#include "refc.h"

typedef struct {
    u8 pad0[4];
} S_08838024;

extern u8 D_08BC80B0[];
void func_08A2BBE0();
void func_08A2BE38();
s32 func_08A2BE60();

s32 func_08838024(S_08838024* self) {
    s32 r41;
    func_08A2BE38(D_08BC80B0);
    func_08A2BBE0(D_08BC80B0, 5, 200, 10);
    func_08A2BBE0(D_08BC80B0, 7, 0x4B0, 7);
    func_08A2BBE0(D_08BC80B0, 6, 0x1C2, 7);
    func_08A2BBE0(D_08BC80B0, 8, 0x15E, 9);
    func_08A2BBE0(D_08BC80B0, 9, 0x5DC, 5);
    func_08A2BBE0(D_08BC80B0, 10, 0x258, 9);
    func_08A2BBE0(D_08BC80B0, 11, 0x320, 5);
    func_08A2BBE0(D_08BC80B0, 12, 0x3E8, 5);
    func_08A2BBE0(D_08BC80B0, 13, 0x9C4, 6);
    func_08A2BBE0(D_08BC80B0, 14, 0xDAC, 5);
    func_08A2BBE0(D_08BC80B0, 15, 0x2710, 1);
    func_08A2BBE0(D_08BC80B0, 16, 0x1770, 2);
    func_08A2BBE0(D_08BC80B0, 17, 0x1F40, 1);
    func_08A2BBE0(D_08BC80B0, 20, 0x15E, 7);
    func_08A2BBE0(D_08BC80B0, 21, 0x12C, 4);
    func_08A2BBE0(D_08BC80B0, 22, 150, 7);
    func_08A2BBE0(D_08BC80B0, 23, 0x1F4, 7);
    func_08A2BBE0(D_08BC80B0, 27, 0x2710, 0);
    func_08A2BBE0(D_08BC80B0, 26, 0x1F4, 0);
    func_08A2BBE0(D_08BC80B0, 19, 0x12C, 0);
    func_08A2BE60(D_08BC80B0, 27, 0, 1);
    func_08A2BE60(D_08BC80B0, 5, 1, 1);
    func_08A2BE60(D_08BC80B0, 7, 1, 1);
    func_08A2BE60(D_08BC80B0, 6, 0, 1);
    func_08A2BE60(D_08BC80B0, 8, 1, 1);
    func_08A2BE60(D_08BC80B0, 9, 1, 1);
    func_08A2BE60(D_08BC80B0, 10, 0, 1);
    func_08A2BE60(D_08BC80B0, 11, 0, 1);
    func_08A2BE60(D_08BC80B0, 12, 1, 1);
    func_08A2BE60(D_08BC80B0, 13, 0, 1);
    func_08A2BE60(D_08BC80B0, 14, 1, 1);
    func_08A2BE60(D_08BC80B0, 15, 0, 1);
    func_08A2BE60(D_08BC80B0, 16, 0, 1);
    func_08A2BE60(D_08BC80B0, 17, 0, 1);
    func_08A2BE60(D_08BC80B0, 20, 0, 1);
    func_08A2BE60(D_08BC80B0, 21, 0, 1);
    func_08A2BE60(D_08BC80B0, 22, 0, 1);
    func_08A2BE60(D_08BC80B0, 23, 1, 1);
    func_08A2BE60(D_08BC80B0, 26, 0, 1);
    r41 = func_08A2BE60(D_08BC80B0, 19, 1, 1);
    return r41;
}
