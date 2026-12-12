#include "types.h"

typedef struct { u8 pad0[0x20]; u8 f; } S_08AB8194;

void func_08AC63F0();

void func_08AB8194(S_08AB8194* p) {
    func_08AC63F0(&p->f);
}
