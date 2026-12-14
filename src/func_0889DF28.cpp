#include "types.h"

struct S_0889DF28 { u8 pad[0xA4]; void** items; u8 pad2; u8 count; u8 pad3[0x22]; u8 state; };
extern "C" void func_0889DB8C(S_0889DF28* p, void* it, s32 n);

extern "C" void func_0889DF28(S_0889DF28* p) {
    for (u8 i = 0; i < p->count; i++) {
        if (p->items[i] != 0) func_0889DB8C(p, p->items[i], 0);
    }
    p->state = 0x54;
}
