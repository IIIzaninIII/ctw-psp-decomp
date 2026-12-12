#include "types.h"

typedef struct { u8 pad0[0x4EC]; u8 f; } S_088644FC;

void func_089B4828();

void func_088644FC(S_088644FC* p) {
    func_089B4828(p);
    p->f = 1;
}
