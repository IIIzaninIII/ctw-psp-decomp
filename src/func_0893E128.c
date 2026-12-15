#include "globals.h"
typedef struct { s32 f_0; void *f_4; } S_0893E128;
extern S_0893E128 D_08D54100;
extern u8 D_08B363D8[];
extern u8 D_08B59600[];
void func_0896F9E4(S_0893E128 *);
void func_08B14D1C(void *);
void func_0893E128(void) {
    S_0893E128 *p = &D_08D54100;
    func_0896F9E4(p);
    p->f_4 = D_08B363D8;
    func_08B14D1C(D_08B59600);
}
