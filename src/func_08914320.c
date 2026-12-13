#include "types.h"

typedef struct { u8 pad0[0xA0]; u8 f; } S_08914320;

void func_089B4688();
void func_08AA3C14();

void func_08914320(S_08914320* p) {
    func_089B4688(p);
    func_08AA3C14(&p->f);
}
