#include "types.h"

typedef struct { u8 pad0[0x4]; u16 f; } S_08A3EE14;

S_08A3EE14* func_08A3FACC();

u16 func_08A3EE14(void* a) {
    return func_08A3FACC(a)->f;
}
