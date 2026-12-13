#include "types.h"

typedef struct { u8 pad0[0x6C]; u8 f; } S_08A63124;

s32 func_08AA3DDC();

s32 func_08A63124(S_08A63124* p, s32 b) {
    return func_08AA3DDC(b, &p->f);
}
