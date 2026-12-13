#include "types.h"

typedef struct { u8 d[0x4]; } E_08B1DB58;
typedef struct { E_08B1DB58* a; } S_08B1DB58;

E_08B1DB58* func_08B1DB58(S_08B1DB58* p, s32 i) {
    return &p->a[i];
}
