#include "types.h"

typedef struct { u8 pad0[0x479]; u8 f; } S_08B20088;

s32 func_08B20088(S_08B20088* p) {
    return p->f != 0;
}
