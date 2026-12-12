#include "types.h"

typedef struct { u8 pad0[0x50]; u8 f; } S_0883F7E8;

void func_08AC63F0();

void func_0883F7E8(S_0883F7E8* p) {
    func_08AC63F0(&p->f);
}
