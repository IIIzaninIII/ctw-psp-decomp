#include "globals.h"

typedef struct {
    u8 pad0[0x18];
    u8 used;
    u8 pad19[0x5];
} E_08976460;

typedef struct {
    u8 pad0[0x8C];
    E_08976460 *list;
    u8 pad90[0xC];
    u8 count;
} S_08976460;

u32 func_08976460(S_08976460 *arg0, u32 arg1) {
    u32 i = arg1;
    u32 n = arg0->count;
    E_08976460 *list = arg0->list;

    do {
        i += 1;
        if (i >= n) {
            i = 0;
        }
        if (list[i].used == 0) {
            return i;
        }
    } while (i != arg1);
    return 0xFF;
}
