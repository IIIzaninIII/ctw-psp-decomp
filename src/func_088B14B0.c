#include "types.h"

typedef struct { u8 pad[0x59]; u8 f; } S_088B14B0;

u8 func_088B14B0(S_088B14B0* p) {
    return p->f;
}
