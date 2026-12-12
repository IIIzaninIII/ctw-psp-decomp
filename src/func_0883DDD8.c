#include "types.h"

typedef struct { u8 pad0[0x18]; u8 f; } S_0883DDD8;

void func_0883E078();

void func_0883DDD8(S_0883DDD8* p) {
    func_0883E078(p);
    p->f = 5;
}
