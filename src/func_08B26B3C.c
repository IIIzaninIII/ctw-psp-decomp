#include "types.h"

typedef struct { u8 d[0x10]; } E_08B26B3C;
typedef struct { E_08B26B3C* a; } S_08B26B3C;

E_08B26B3C* func_08B26B3C(S_08B26B3C* p, s32 i) {
    return &p->a[i];
}
