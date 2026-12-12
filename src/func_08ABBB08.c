#include "types.h"

typedef struct { u8 pad0[0xBB]; u8 f; } S_08ABBB08;

void func_08ABBB08(S_08ABBB08* p) {
    p->f = 1;
}
