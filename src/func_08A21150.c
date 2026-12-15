#include "globals.h"
#include "refc.h"
extern u8 D_08B480D0[];
extern u8 D_08B480D8[];
extern u8 D_08B480E0[];
extern u8 D_08B480E8[];
extern u8 D_08BC80B3[];
typedef struct { u8 pad[0xA0]; u8 f_A0[4]; s32 f_A4; u8 pad2[0x21]; u8 f_C9; } S_08A21150;
void func_08A360B4(void *);
s32 func_08A12CE4(void *);
void func_08A12CB0(void *);
void func_08A12C58(void *);
void func_08A36124(void *, void *);
void func_08A35F9C(void *, CRef *, void *);
void func_08A3DCBC(void *, s32, CRef *);
void func_08AC6364(CSlot *, CRef *);
void func_08A21150(S_08A21150 *p) {
    struct { CRef r; u32 x; } t;
    u8 *d;
    u8 *q;
    func_08A360B4(p);
    q = p->f_A0;
    if (func_08A12CE4(q) != 2) {
        if (p->f_C9 == 0) {
            func_08A12CB0(q);
            p->f_C9 = 1;
        }
        func_08A12C58(q);
        d = D_08BC80B3;
        func_08A35F9C(p, &t.r, D_08B480D0);
        func_08A3DCBC(d, 5, &t.r);
        func_08AC6364(t.r.owner, &t.r);
    } else if (p->f_A4 == 3) {
        func_08A36124(p, D_08B480D8);
    } else if (p->f_A4 == 1) {
        func_08A36124(p, D_08B480E0);
    } else {
        func_08A36124(p, D_08B480E8);
    }
}
