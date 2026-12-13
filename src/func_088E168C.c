#include "types.h"
#include "globals.h"

typedef struct { u8 pad0[0x10]; u8 f; } S_088E168C;

void func_08938D48();
void func_08819E1C();

void func_088E168C(S_088E168C* p) {
    func_08938D48(D_08BF5610, &p->f);
    func_08819E1C(p);
}
