#include "types.h"

typedef struct { u8 pad0[0x4EC]; u8 f; } S_08864328;

void func_088B02BC();

void func_08864328(S_08864328* p) {
    func_088B02BC(p);
    p->f = 0;
}
