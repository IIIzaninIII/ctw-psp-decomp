#include "types.h"

typedef struct { u8 pad0[0x16]; u8 f; } S_08848B24;

S_08848B24* func_08848EA4();

u8 func_08848B24(void) {
    return func_08848EA4()->f;
}
