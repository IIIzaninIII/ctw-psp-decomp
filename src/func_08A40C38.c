#include "types.h"

typedef struct { u8 pad0[0x3E1]; u8 f; } S_08A40C38;

S_08A40C38* func_08A11974();

u8 func_08A40C38(void) {
    return func_08A11974()->f;
}
