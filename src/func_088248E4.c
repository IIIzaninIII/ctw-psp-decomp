#include "types.h"

typedef struct { u8 pad0[0x130]; u8 f; } S_088248E4;

void func_08824394();

void func_088248E4(S_088248E4* p, u8 v) {
    func_08824394(&p->f, v);
}
