#include "types.h"

typedef struct { u8 pad[0x74]; u8 f; } S_08A731BC;

u8 func_08A731BC(S_08A731BC* p) {
    return p->f;
}
