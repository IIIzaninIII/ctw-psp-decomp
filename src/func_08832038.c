#include "types.h"
typedef struct { s32 f_0; s32 f_4; } S_08832038;
extern u8 D_08B3E710[];
extern u8 D_08BC80B3[];
void func_08A35F9C(s32, S_08832038 *, void *);
void func_08A3DCBC(void *, s32, S_08832038 *);
void func_08AC6364(s32, S_08832038 *);
void func_08832038(s32 arg0) {
    S_08832038 sp;
    u8 *p = D_08BC80B3;
    func_08A35F9C(arg0, &sp, D_08B3E710);
    func_08A3DCBC(p, 0x3C, &sp);
    func_08AC6364(sp.f_0, &sp);
}
