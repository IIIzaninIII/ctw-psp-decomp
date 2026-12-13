#include "types.h"

typedef struct { u8 pad0[0x470]; u32 f; } S_08B20070;

void func_08B20070(S_08B20070* p, u32* v) {
    p->f = *v;
}
