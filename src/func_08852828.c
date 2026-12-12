#include "types.h"

typedef struct { u8 pad0[0x168]; u8 f; } S_08852828;

void func_08AC63F0();

void func_08852828(S_08852828* p) {
    func_08AC63F0(&p->f);
}
