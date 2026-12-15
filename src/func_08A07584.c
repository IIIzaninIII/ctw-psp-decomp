#include "types.h"
extern s32 D_08BF1430[];
void func_08A07B40(s32 *);
void func_08A07584(s32 a0, s32 a1, s32 a2) {
    D_08BF1430[0] = 0;
    D_08BF1430[1] = a0;
    D_08BF1430[2] = a1;
    D_08BF1430[0x4AC/4] = a2;
    func_08A07B40(D_08BF1430);
}
