#include "types.h"

typedef struct { u8 pad[0xC]; u32 f; } S_08A0EDDC;

u32 func_08A0EDDC(S_08A0EDDC* p) {
    return p->f;
}
