#include "types.h"
#include "globals.h"

typedef struct { u8 pad0[0x4]; void* vtbl; } S_089C4FC8;

void func_08AA3E84();
void func_089C5108();

S_089C4FC8* func_089C4FC8(S_089C4FC8* p) {
    func_08AA3E84(p);
    p->vtbl = D_08B80ACC;
    func_089C5108(p);
    return p;
}
