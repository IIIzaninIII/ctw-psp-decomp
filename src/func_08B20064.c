#include "types.h"

typedef struct { u8 pad0[0x44C]; u8 f; } S_08B20064;

void func_08B20064(S_08B20064* p, u8 v) {
    p->f = v;
}
