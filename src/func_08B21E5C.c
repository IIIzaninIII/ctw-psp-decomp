#include "types.h"

typedef struct { u8 pad[0xB8]; u32 f; } S_08B21E5C;

u32 func_08B21E5C(S_08B21E5C* p) {
    return p->f;
}
