#include "types.h"

typedef struct { u8 pad0[0x1A]; u8 f; } S_088E1668;

void func_08818658();

void func_088E1668(S_088E1668* p) {
    p->f = 0;
    func_08818658(p);
}
