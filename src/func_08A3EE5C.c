#include "types.h"

typedef struct { u8 pad[0x138]; u8 f; } S_08A3EE5C;

u8 func_08A3EE5C(S_08A3EE5C* p) {
    return p->f;
}
