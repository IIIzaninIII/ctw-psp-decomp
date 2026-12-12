#include "types.h"

typedef struct { u8 pad0[0x8D4]; u8 f; } S_08A73F68;

void func_08A731E4();

void func_08A73F68(S_08A73F68* p) {
    func_08A731E4(&p->f);
}
