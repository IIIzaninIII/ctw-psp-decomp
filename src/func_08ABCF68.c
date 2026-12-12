#include "types.h"

typedef struct { u8 pad0[0xB]; u8 f; } S_08ABCF68;

void func_08ABCF68(S_08ABCF68* p) {
    p->f = 90;
}
