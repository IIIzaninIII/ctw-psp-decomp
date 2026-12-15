#include "globals.h"
#include "refc.h"
extern u8 D_08B3E768[];
extern u8 D_08BC80B3[];
void func_08A360B4(void *);
void func_08A42958(void *, s32, s32);
void func_08A35F9C(void *, CRef *, void *);
void func_08A3DCBC(void *, s32, CRef *);
void func_08AC6364(CSlot *, CRef *);
void func_08832198(u8 *p) {
    struct { CRef r; u32 x; } t;
    u8 *d;
    func_08A360B4(p);
    func_08A42958(p + 0x74, 8, 0x5A);
    d = D_08BC80B3;
    func_08A35F9C(p, &t.r, D_08B3E768);
    func_08A3DCBC(d, 0x5A, &t.r);
    func_08AC6364(t.r.owner, &t.r);
}
