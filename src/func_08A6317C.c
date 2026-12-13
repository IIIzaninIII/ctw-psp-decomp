#include "types.h"

typedef struct { u8 pad0[0x6C]; u8 f; } S_08A6317C;

void func_088B15E8();
void func_08AA3C14();

void func_08A6317C(S_08A6317C* p) {
    func_088B15E8(p);
    func_08AA3C14(&p->f);
}
