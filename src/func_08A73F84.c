#include "types.h"

typedef struct { u8 pad0[0x8D4]; u8 f; } S_08A73F84;

void func_08A73200();

void func_08A73F84(S_08A73F84* p, u8 v) {
    func_08A73200(&p->f, v);
}
