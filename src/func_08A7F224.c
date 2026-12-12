#include "types.h"

typedef struct { u8 pad0[0x4C0]; u8 f; } S_08A7F224;

void func_0886E4D0();

void func_08A7F224(S_08A7F224* p) {
    func_0886E4D0(&p->f);
}
