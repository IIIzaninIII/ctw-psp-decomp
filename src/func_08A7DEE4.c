#include "types.h"

typedef struct { u8 pad0[0x598]; u8 f; } S_08A7DEE4;

void func_0888AE44();

void func_08A7DEE4(S_08A7DEE4* p) {
    func_0888AE44(&p->f);
}
