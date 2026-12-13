#include "types.h"

typedef struct { u8 d[0x10]; } E_08B26928;
typedef struct { E_08B26928* a; } S_08B26928;

E_08B26928* func_08B26928(S_08B26928* p, s32 i) {
    return &p->a[i];
}
