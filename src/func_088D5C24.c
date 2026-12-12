#include "types.h"

typedef struct { u8 pad[0x1C]; s16 f; } S_088D5C24;

s16 func_088D5C24(S_088D5C24* p) {
    return p->f;
}
