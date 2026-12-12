#include "types.h"

typedef struct { u8 pad[0x8C]; u8 f; } S_08820DCC;

u8 func_08820DCC(S_08820DCC* p) {
    return p->f;
}
