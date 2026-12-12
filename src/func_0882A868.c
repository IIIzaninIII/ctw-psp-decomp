#include "types.h"

typedef struct { u8 pad0[0x20]; u8 f; } S_0882A868;

void func_08A190B0();

void func_0882A868(S_0882A868* p) {
    func_08A190B0(&p->f);
}
