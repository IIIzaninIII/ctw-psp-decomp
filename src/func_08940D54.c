#include "globals.h"
#include "refc.h"
extern u8 D_08B435D0[];
extern u8 D_08BC80B2[];
extern u8 D_08BC80B3[];
void func_08A360B4(void *);
s32 func_08A10F54(void *);
s32 func_08A2D3F4(void *);
void func_08A2FC40(void *);
void func_08A0E86C(void *, s32);
void func_08A3A284(void *, s32, s32, s32, s32, s32, s32);
void func_08A0E94C(void *, s32);
void func_08A35F9C(void *, CRef *, void *);
void func_08A3DCBC(void *, s32, CRef *);
void func_08AC6364(CSlot *, CRef *);
void func_08940D54(u8 *p) {
    struct { CRef r; u32 x; } t;
    u8 *d;
    u8 *q;
    func_08A360B4(p);
    q = p + 0x74;
    if (func_08A10F54(q) && func_08A2D3F4(q)) {
        func_08A2FC40(q);
    }
    q = p + 0x98;
    func_08A0E86C(q, 0);
    func_08A3A284(D_08BC80B2, 0x14C, 0x3C, 0xD, 0, 0, 0x3F);
    func_08A0E94C(q, 2);
    d = D_08BC80B3;
    func_08A35F9C(p, &t.r, D_08B435D0);
    func_08A3DCBC(d, 5, &t.r);
    func_08AC6364(t.r.owner, &t.r);
}
