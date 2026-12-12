#include "types.h"

typedef struct { u8 pad[0x2B4E]; u8 f; } S_08A8E28C;

u8* func_08A8E28C(S_08A8E28C* p) {
    return &p->f;
}
