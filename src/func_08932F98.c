#include "types.h"
#include "globals.h"

typedef struct { u8 pad0[0x14]; u8 f; } S_08932F98;

void func_08938D48();
void func_08819E1C();

void func_08932F98(S_08932F98* p) {
    func_08938D48(D_08BF5610, &p->f);
    func_08819E1C(p);
}
