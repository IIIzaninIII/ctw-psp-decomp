#include "types.h"
typedef struct { u8 pad[0x18]; void *f_18; s32 f_1C; } S_08920358;
extern S_08920358 D_08C20650;
extern u8 D_08B75A84[];
extern u8 D_08B59508[];
void func_08AE6760(S_08920358 *);
void func_08B14D1C(void *);
void func_08920358(void) {
    S_08920358 *p = &D_08C20650;
    func_08AE6760(p);
    p->f_18 = D_08B75A84;
    p->f_1C = 0;
    func_08B14D1C(D_08B59508);
}
