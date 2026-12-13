#include "types.h"

typedef struct { u8 d[0x10]; } E_08B26CF8;
typedef struct { E_08B26CF8* a; } S_08B26CF8;

E_08B26CF8* func_08B26CF8(S_08B26CF8* p, s32 i) {
    return &p->a[i];
}
