#include "types.h"

typedef struct { u8 pad0[0x6C]; u8 f; } S_08A62550;

void func_08AA3C24();

void func_08A62550(S_08A62550* p) {
    func_08AA3C24(&p->f);
}
