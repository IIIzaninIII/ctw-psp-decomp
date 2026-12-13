#include "types.h"

typedef struct { u8 pad0[0x4EC]; u8 f; } S_0886441C;

void func_08AAA668();

void func_0886441C(S_0886441C* p) {
    func_08AAA668(p);
    p->f = 0;
}
