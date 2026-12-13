#include "types.h"
#include "globals.h"

typedef struct { u8 pad0[0x10]; u8 f; } S_0880B9EC;

void func_08938D48();
void func_08819E1C();

void func_0880B9EC(S_0880B9EC* p) {
    func_08938D48(D_08BF5610, &p->f);
    func_08819E1C(p);
}
