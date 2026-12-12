#include "types.h"

typedef struct { u8 pad0[0x90]; u8 f; } S_089E4B14;

void func_088F60E0();

void func_089E4B14(S_089E4B14* p) {
    func_088F60E0(&p->f);
}
