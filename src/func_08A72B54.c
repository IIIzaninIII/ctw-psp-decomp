#include "types.h"

typedef struct { u8 pad[0x54]; u8 f; } S_08A72B54;

u8 func_08A72B54(S_08A72B54* p) {
    return p->f;
}
