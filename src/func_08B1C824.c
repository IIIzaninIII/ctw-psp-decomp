#include "types.h"

typedef struct { u8 pad[0xFD]; u8 f; } S_08B1C824;

u8 func_08B1C824(S_08B1C824* p) {
    return p->f;
}
