#include "types.h"

typedef struct { u8 pad0[0x2F8]; u8 f; } S_089C9314;

void func_08AC63F0();

void func_089C9314(S_089C9314* p) {
    func_08AC63F0(&p->f);
}
