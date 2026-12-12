#include "types.h"

typedef struct { u8 pad0[0x141]; u8 f; } S_0899A0F0;

void func_08A8D540();

void func_0899A0F0(S_0899A0F0* p) {
    func_08A8D540(&p->f);
}
