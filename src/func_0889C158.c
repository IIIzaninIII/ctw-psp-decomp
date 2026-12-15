#include "globals.h"
#include "refc.h"
typedef struct { s32 a; void *vt; } O_0889C158;
extern u8 D_08BF4868[];
extern u8 D_08B826CC[];
extern u8 D_08B40040[];
extern u8 D_08B40058[];
extern u8 D_08BC80B0[];
extern u8 D_08BC80B3[];
void func_08A360B4(void *);
void func_08A2D5EC(void *, O_0889C158 *);
s32 func_08A10F54(O_0889C158 *);
void func_08A101F4(O_0889C158 *, s32);
void func_08A36124(void *, void *);
void func_08A34EDC(void *, s32);
void func_08A31878(void *, s32, s32);
void func_08A318F0(void *, s32, s32);
void func_08A2C354(void *, s32);
void func_0889C264(void *);
void func_08A35F9C(void *, CRef *, void *);
void func_08A3DCBC(void *, s32, CRef *);
void func_08AC6364(CSlot *, CRef *);
void func_0889C158(void *p) {
    O_0889C158 o;
    struct { CRef r; u32 x; } t;
    u8 *g;
    s32 v;
    func_08A360B4(p);
    g = D_08BF4868;
    func_08A2D5EC(g, &o);
    v = func_08A10F54(&o);
    o.vt = D_08B826CC;
    func_08A101F4(&o, 0);
    if (v != 0) {
        func_08A36124(p, D_08B40040);
    } else {
        u8 *d;
        CRef *r;
        func_08A34EDC(g, 1);
        func_08A31878(g, 0, 1);
        func_08A318F0(g, 1, 1);
        func_08A2C354(D_08BC80B0, 0);
        func_0889C264(p);
        d = D_08BC80B3;
        r = &t.r;
        func_08A35F9C(p, r, D_08B40058);
        func_08A3DCBC(d, 0x19, r);
        func_08AC6364(t.r.owner, r);
    }
}
