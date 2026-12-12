#include "types.h"

typedef struct { u8 pad[0x18E]; u8 f; } S_08874E78;

u8 func_08874E78(S_08874E78* p) {
    return p->f;
}
