#include "globals.h"
typedef struct { u8 pad[0xCA]; u8 f; u8 pad2[0xD4 - 0xCB]; } E;
typedef struct { u8 pad[0x8A0]; E e[2]; u8 pad2[0xA48 - 0x8A0 - 0x1A8]; s32 n; } G;
s32 func_08A48658(void) {
    s32 r = 0;
    s32 i;
    E* e;
    G* g = (G*)D_08BC8220;
    if (g->n > 0) {
        for (i = 0, e = g->e; i < 2; i++, e++) { r = e->f ? 1 : r; }
    }
    return r;
}
