#include "types.h"

typedef struct { u8 pad0[0x1C]; u8 f; } S_08920630;

void func_08920630(S_08920630* p) {
    p->f = 1;
}
