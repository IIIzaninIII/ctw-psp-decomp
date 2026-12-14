#include "types.h"
extern "C" {

typedef struct { u8 pad[0x70]; u8 h[3][4]; u8 pad2[9]; u8 mask; } S_0884943C;
s32 func_08849BF8(S_0884943C* s, s32 i);
void func_08AC63F0(void* h, s32 x);

}

extern "C" void func_0884943C(S_0884943C* s, s32 x) {
    {
        s32 i;
        for (i = 0; i < 3; i++) {
            if (func_08849BF8(s, i)) {
                func_08AC63F0(s->h[i], x);
                s->mask |= 1 << i;
                return;
            }
        }
    }
}
