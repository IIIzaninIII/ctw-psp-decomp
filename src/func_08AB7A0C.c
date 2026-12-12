#include "types.h"

typedef struct { u8 pad[0x25]; u8 f; } S_08AB7A0C;

u8 func_08AB7A0C(S_08AB7A0C* p) {
    return p->f;
}
