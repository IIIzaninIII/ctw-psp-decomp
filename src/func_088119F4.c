#include "types.h"

typedef struct { u8 pad0[0x10]; u8 f; } S_088119F4;

void func_08AC63F0();

void func_088119F4(S_088119F4* p) {
    func_08AC63F0(&p->f);
}
