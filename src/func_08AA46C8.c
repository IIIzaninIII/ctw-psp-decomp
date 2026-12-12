#include "types.h"

typedef struct { u8 pad0[0x350]; u8 f; } S_08AA46C8;

void func_0881B78C();

void func_08AA46C8(S_08AA46C8* p) {
    func_0881B78C(&p->f);
}
