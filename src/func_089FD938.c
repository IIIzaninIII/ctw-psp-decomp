#include "types.h"
typedef struct { s32 f_0; s32 f_4; } S_08940F30;
extern u8 D_08B435E0[];
extern u8 D_08BC80B3[];
void func_08A360B4(s32);
void func_08A0E8DC(s32, s32);
void func_08A0E94C(s32, s32);
void func_08A35F9C(s32, S_08940F30 *, void *);
void func_08A3DCBC(void *, s32, S_08940F30 *);
void func_08AC6364(s32, S_08940F30 *);
void func_089FD938(s32 arg0) {
    S_08940F30 sp;
    s32 q;
    u8 *p;
    func_08A360B4(arg0);
    q = arg0 + 0x98;
    func_08A0E8DC(q, 1);
    func_08A0E94C(q, 2);
    p = D_08BC80B3;
    func_08A35F9C(arg0, &sp, D_08B435E0);
    func_08A3DCBC(p, 0xF, &sp);
    func_08AC6364(sp.f_0, &sp);
}
