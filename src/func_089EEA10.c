#include "types.h"
typedef struct { s16 f_0; s16 f_2; s16 f_4; } N_089EE950;
typedef struct { N_089EE950 *p; s32 pad; } R_089EE950;
extern u8 D_08B463E0[];
extern u8 D_08B46414[];
void func_089EB58C(R_089EE950 *, s32, s32, s32);
s32 func_089EDFE0(s32);
s32 func_089ECBB0(s32);
void func_08B10234(void *, s32, void *);
void func_089ED9F0(s32, R_089EE950 *, s32);
void func_089EB684(R_089EE950 *, s32);
static __inline N_089EE950 *get_089EE950(R_089EE950 *r) {
    if (r->p == 0) {
        func_08B10234(D_08B463E0, 0xA9, D_08B46414);
    }
    return r->p;
}
void func_089EEA10(s32 a0) {
    R_089EE950 r;
    s32 v;
    func_089EB58C(&r, 18, 0, 0);
    v = func_089EDFE0(a0);
    get_089EE950(&r)->f_2 = v;
    v = func_089ECBB0(a0);
    get_089EE950(&r)->f_4 = v;
    func_089ED9F0(a0, &r, 0);
    func_089EB684(&r, 2);
}
