#include "types.h"

typedef struct { u8 pad0[0x238]; u8 f; } S_08A30468;

S_08A30468* func_08A1196C();

u8 func_08A30468(void) {
    return func_08A1196C()->f;
}
