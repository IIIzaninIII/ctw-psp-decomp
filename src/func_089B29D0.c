#include "types.h"
#include "globals.h"

typedef struct { u8 pad0[0x4]; void* vtbl; } S_089B29D0;

void func_08AA3E84();
void func_089B2B48();

S_089B29D0* func_089B29D0(S_089B29D0* p) {
    func_08AA3E84(p);
    p->vtbl = D_08B7E084;
    func_089B2B48(p);
    return p;
}
