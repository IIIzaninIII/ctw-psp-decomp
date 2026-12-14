#include "types.h"

typedef struct { u8 pad[0x1C0]; u8 m[0x114]; u8 busy; u8 pad2[0x119]; u16 mode; } S_08AAD4A4;
void func_08AB79B8(void* m);
void func_08AB7960(void* m);

void func_08AAD4A4(S_08AAD4A4* s, s32 v) {
    if (s->mode != (u16)v) {
        if (s->mode == 2) func_08AB79B8(s->m);
        if (v == 2) func_08AB7960(s->m);
        s->mode = v;
    } else if (v == 2 && !s->busy) {
        func_08AB7960(s->m);
    }
}
