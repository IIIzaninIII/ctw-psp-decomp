#include "globals.h"

typedef struct { s32 f_0, f_4, f_8; } S_08A0733C;
extern S_08A0733C D_08BF0620;
extern u8 D_08B47788[];
void func_08898D94(void *);
void func_08A07B40(S_08A0733C *);
void func_08A07078(void);
void func_08A079A8(void);

void func_08A07440(s32 arg0, s32 arg1) {
    func_08898D94(D_08B47788);
    D_08BF0620.f_0 = 8;
    D_08BF0620.f_4 = arg0;
    D_08BF0620.f_8 = arg1;
    func_08A07B40(&D_08BF0620);
    func_08A07078();
    func_08A079A8();
    func_08898D94(D_08B47754);
}
