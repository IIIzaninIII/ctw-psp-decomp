#include "globals.h"
typedef struct { u8 pad[8]; u8 i; } S;
void func_08A3DDC0(S* s, u16* id) {
    {
        u32 i;
        G_08B5BB00* p;
        for (i = 0; i < 6; i++) { p = &D_08B5BB00[i]; if (p->id == *id) { s->i = i; return; } }
    }
}
