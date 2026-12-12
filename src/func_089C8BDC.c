#include "types.h"

typedef struct { u8 pad0[0x2FC]; u8 f; } S_089C8BDC;

void func_08AC63F0();

void func_089C8BDC(S_089C8BDC* p) {
    func_08AC63F0(&p->f);
}
