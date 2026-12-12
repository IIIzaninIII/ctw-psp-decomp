#include "types.h"

typedef struct { u8 pad0[0x8C]; u8 f; } S_089E34F4;

void func_08AC63F0();

void func_089E34F4(S_089E34F4* p) {
    func_08AC63F0(&p->f);
}
