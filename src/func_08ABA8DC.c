#include "types.h"

typedef struct { u8 pad0[0x10]; u8 f; } S_08ABA8DC;

void func_08819E1C();
void func_088133B0();

void func_08ABA8DC(S_08ABA8DC* p) {
    func_08819E1C(p);
    func_088133B0(&p->f);
}
