#include "types.h"

typedef struct { u8 pad[0x6C]; u32 f; } S_08A72EBC;

u32 func_08A72EBC(S_08A72EBC* p) {
    return p->f;
}
