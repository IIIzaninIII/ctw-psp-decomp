#include "types.h"

typedef struct { u8 pad0[0x239]; u8 f; } S_08A30488;

S_08A30488* func_08A1196C();

u8 func_08A30488(void) {
    return func_08A1196C()->f;
}
