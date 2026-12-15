#include "types.h"

typedef struct { s32 f_0; s32 f_4; } R;
R *func_08AC6334(void);
void func_08B14D1C(void *a0);
extern R *D_08BD81EC;
extern u8 D_08B5B1EC[];

void func_089C4550(void) {
    R *r = func_08AC6334();
    D_08BD81EC = r;
    r->f_4++;
    func_08B14D1C(D_08B5B1EC);
}
