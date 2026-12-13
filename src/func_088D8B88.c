#include "types.h"

typedef struct { u8 pad0[0x3D]; u8 f; } S_088D8B88;

void func_0883DDD8();

void func_088D8B88(S_088D8B88* p) {
    p->f = 0;
    func_0883DDD8(p);
}
