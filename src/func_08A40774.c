#include "types.h"

typedef struct { u8 pad0[0x34E]; u8 f; } S_08A40774;

S_08A40774* func_08A11974();

u8 func_08A40774(void) {
    return func_08A11974()->f;
}
