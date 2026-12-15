#include "globals.h"

typedef struct { u8 pad[0x238]; u8 f_238; } O_08AA609C;
typedef struct { u8 pad[0x33C]; u8 sub[0x11]; s8 f_34D; u8 pad2[0x6D]; u8 f_3BB; } S_08AA609C;
s32 func_08A55188(void *);
O_08AA609C *func_08A550D0(void *, s32);

u8 func_08AA609C(S_08AA609C *arg0, s32 arg1) {
    void *s = arg0->sub;
    if (func_08A55188(s) != 0) {
        if ((u8)((arg0->f_34D & 0xF & (1 << arg1)) != 0)) {
            return arg0->f_3BB;
        }
        return func_08A550D0(s, arg1)->f_238;
    }
    return arg0->f_3BB;
}
