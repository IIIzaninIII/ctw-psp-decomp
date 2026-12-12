#include "types.h"

typedef struct { u8 pad0[0x500]; u8 f; } S_089D3FF0;

void func_08AC63F0();

void func_089D3FF0(S_089D3FF0* p) {
    func_08AC63F0(&p->f);
}
