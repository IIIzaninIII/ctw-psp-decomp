#include "types.h"
#include "globals.h"

typedef struct { u8 pad0[0x4]; void* vtbl; } S_08AE62F0;

void func_08AA3E84();
void func_08AE6424();

S_08AE62F0* func_08AE62F0(S_08AE62F0* p) {
    func_08AA3E84(p);
    p->vtbl = D_08B8738C;
    func_08AE6424(p);
    return p;
}
