#include "types.h"
#include "globals.h"

typedef struct { u8 pad0[0x4]; void* vtbl; } S_088D5838;

void func_08AA3E84();
void func_088D593C();

S_088D5838* func_088D5838(S_088D5838* p) {
    func_08AA3E84(p);
    p->vtbl = D_08B74B40;
    func_088D593C(p);
    return p;
}
