#include "types.h"

typedef struct { u8 pad0[0xA4]; u8 f; } S_08856F98;

void func_08AC63F0();

void func_08856F98(S_08856F98* p) {
    func_08AC63F0(&p->f);
}
