#include "types.h"
#include "globals.h"

typedef struct { u8 pad0[0x4]; void* vtbl; } S_089D37A4;

void func_08AA3E84();
void func_089D398C();

S_089D37A4* func_089D37A4(S_089D37A4* p) {
    func_08AA3E84(p);
    p->vtbl = D_08B81394;
    func_089D398C(p);
    return p;
}
