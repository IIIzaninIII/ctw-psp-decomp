#include "types.h"

typedef struct { u8 pad0[0x4610]; u8 f; } S_08807DD8;

void func_08828754();

void func_08807DD8(S_08807DD8* p) {
    func_08828754(&p->f);
}
