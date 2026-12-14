#include "globals.h"

typedef struct S_08A6ED7C { u8 pad[8]; struct S_08A6ED7C* child; u8 pad2[6]; u8 v; } S_08A6ED7C;
void func_088E12E4(void* g, S_08A6ED7C* s, s32 old, s32 v);

void func_08A6ED7C(S_08A6ED7C* s, s32 v, u8 notify) {
    u8 old = s->v;
    if (v != old) {
        s->v = v;
        if (s->child != 0) func_08A6ED7C(s->child, v, 1);
        if (notify) func_088E12E4(D_08C10978, s, old, v);
    }
}
