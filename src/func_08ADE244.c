#include "types.h"

typedef struct { u8 pad0[0x40]; u8 f; } S_08ADE244;

S_08ADE244* func_089B3854();

u8 func_08ADE244(void) {
    return func_089B3854()->f;
}
