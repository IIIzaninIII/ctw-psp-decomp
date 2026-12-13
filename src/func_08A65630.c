#include "types.h"
#include "globals.h"

typedef struct { u8 pad0[0x14]; u8 f; } S_08A65630;

void func_08938D48();
void func_08819E1C();

void func_08A65630(S_08A65630* p) {
    func_08938D48(D_08BF5610, &p->f);
    func_08819E1C(p);
}
