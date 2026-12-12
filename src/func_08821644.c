#include "types.h"

typedef struct { u8 pad[0x94]; u8 f; } S_08821644;

u8 func_08821644(S_08821644* p) {
    return p->f;
}
