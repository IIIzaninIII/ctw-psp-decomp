#include "types.h"

typedef struct { u8 pad0[0x2A]; u8 f; } S_088AD040;

void func_088AD040(S_088AD040* p) {
    p->f = 5;
}
