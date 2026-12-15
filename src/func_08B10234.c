#include "types.h"
extern s32 *D_08B6B1E4;
extern u8 D_08B51C88[];
void func_08B13AAC(s32, u8 *, s32, s32, s32);
void func_08B10208(void);
void func_08B10234(s32 a0, s32 a1, s32 a2) {
    func_08B13AAC(D_08B6B1E4[3], D_08B51C88, a2, a0, a1);
    func_08B10208();
    for (;;) ;
}
