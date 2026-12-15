#include "globals.h"
typedef struct { u8 p[0x2A]; u8 st; } S;
typedef struct { u8 p[4]; s32 v; } T;
static __inline u8 nz(s32 v) { return v != 0; }
void func_088AD458(S* s, T* t, s32 k) {
    switch (s->st) {
    case 0: {
        u8 v;
        if (k == 0)
            v = 2;
        else
            v = 1;
        s->st = v;
    } break;
    case 3:
    case 4:
        s->st = nz(t->v) != 0;
        break;
    }
}
