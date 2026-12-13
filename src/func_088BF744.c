#include "types.h"
#include "globals.h"

typedef struct { u8 pad0[0x10]; u8 f; } S_088BF744;

void func_08938D48();
void func_08819E1C();

void func_088BF744(S_088BF744* p) {
    func_08938D48(D_08BF5610, &p->f);
    func_08819E1C(p);
}
