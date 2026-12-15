#include "types.h"
typedef struct { s32 f_0; s32 f_4; s32 f_8; } P_08A03E7C;
typedef struct { u8 pad[8]; P_08A03E7C *f_8; u8 pad2[0xC]; s32 f_18; } S_08A03E7C;
extern u8 D_08B47168[];
extern u8 D_08B46F9C[];
void func_08905F78(s32, void *, void *, s32);
void func_08A0450C(S_08A03E7C *, s32, s32);
s32 func_08A04A5C(S_08A03E7C *arg0) {
    P_08A03E7C *p = arg0->f_8;
    func_08905F78(arg0->f_18, D_08B47168, D_08B46F9C, p->f_0);
    func_08A0450C(arg0, p->f_4, p->f_8);
    return 0;
}
