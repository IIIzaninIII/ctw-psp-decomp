#include "types.h"

typedef struct { u8 pad0[0x2E6C]; u8 f; } S_0884EC40;

void func_0893D450();

void func_0884EC40(S_0884EC40* p) {
    func_0893D450(&p->f);
}
