#include "types.h"

typedef struct { u8 pad[0x398]; s8 f_398; } S;
extern u8 D_08C208A0[];
void func_08AA4274(void *a0, s8 a1);

void func_08AA57F0(u8 *a0, s8 a1) {
    S *p = (S *)(a0 + a1);
    func_08AA4274(D_08C208A0, p->f_398);
    p->f_398 = -1;
}
