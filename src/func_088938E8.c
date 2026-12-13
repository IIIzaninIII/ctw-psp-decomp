#include "types.h"
#include "globals.h"

typedef struct { u8 pad0[0x10]; u8 f; } S_088938E8;

void func_08938D48();
void func_08819E1C();

void func_088938E8(S_088938E8* p) {
    func_08938D48(D_08BF5610, &p->f);
    func_08819E1C(p);
}
