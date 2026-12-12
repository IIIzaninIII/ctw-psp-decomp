#include "types.h"

typedef struct { u8 pad0[0x141]; u8 f; } S_0899A0B8;

void func_08A8D3F0();

void func_0899A0B8(S_0899A0B8* p) {
    func_08A8D3F0(&p->f);
}
