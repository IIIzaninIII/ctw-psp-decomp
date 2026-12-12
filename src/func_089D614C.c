#include "types.h"

typedef struct { u8 pad0[0x10]; u8 f; } S_089D614C;

void func_08AC63F0();

void func_089D614C(S_089D614C* p) {
    func_08AC63F0(&p->f);
}
