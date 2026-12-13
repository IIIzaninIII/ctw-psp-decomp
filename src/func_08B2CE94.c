#include "types.h"

typedef struct { u8 pad0[0x14]; u8 f; } S_08B2CE94;

void func_08A29BE0();

S_08B2CE94* func_08B2CE94(S_08B2CE94* p) {
    func_08A29BE0(&p->f);
    return p;
}
