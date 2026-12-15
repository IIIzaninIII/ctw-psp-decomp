#include "types.h"
typedef struct { s32 f_0; s32 f_4; } T_08A21438;
extern u8 D_08BF4868[];
extern u8 D_08B480E8[];
s32 func_08A0BBE8(s32);
void func_08A0BD80(s32, s32, s32);
void func_08A35F9C(s32, T_08A21438 *, void *);
void func_08A33F24(void *, T_08A21438 *);
void func_08AC6364(s32, T_08A21438 *);
void func_08A21438(s32 arg0) {
    T_08A21438 sp;
    u8 *p;
    func_08A0BD80(func_08A0BBE8(0), 0, 0);
    p = D_08BF4868;
    func_08A35F9C(arg0, &sp, D_08B480E8);
    func_08A33F24(p, &sp);
    func_08AC6364(sp.f_0, &sp);
}
