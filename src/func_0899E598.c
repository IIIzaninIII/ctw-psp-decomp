#include "types.h"

typedef struct { u8 pad0[0xA4]; u8 f; } S_0899E598;

void func_0881B78C();

void func_0899E598(S_0899E598* p) {
    func_0881B78C(&p->f);
}
