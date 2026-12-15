#include "refc.h"

typedef struct {
    u8 pad0[4];
} S_089DB174;

extern u8 D_08B46080[];
extern u8 D_08BC8205[];
s32 func_089DAFB0();

s32 func_089DB174(S_089DB174* self) {
    s32 r1;
    r1 = func_089DAFB0(D_08BC8205, 13, 0, 0, D_08B46080);
    return r1;
}
