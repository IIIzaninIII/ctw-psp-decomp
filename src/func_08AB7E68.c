#include "types.h"
#include "globals.h"

typedef struct { u8 pad0[0x4]; void* vtbl; } S_08AB7E68;

void func_08AA3E84();
void func_08AB7FA4();

S_08AB7E68* func_08AB7E68(S_08AB7E68* p) {
    func_08AA3E84(p);
    p->vtbl = D_08B865AC;
    func_08AB7FA4(p);
    return p;
}
