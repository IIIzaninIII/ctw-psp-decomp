#include "types.h"

typedef struct { u8 pad0[0x99]; u8 f; } S_08AA9554;

void func_088B1D38();

void func_08AA9554(S_08AA9554* p) {
    p->f = 0;
    func_088B1D38(p);
}
