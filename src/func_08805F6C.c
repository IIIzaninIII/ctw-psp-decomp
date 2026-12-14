#include "globals.h"
typedef struct { u8 pad[0x184]; s32 id[8]; u32 best; u32 n; } S;
void func_08805F6C(S* s, s32 id) {
    u32 i = 0;
    u32 n = s->n;
    if (i < n) {
        S* q;
        u32 b;
        q = s;
        b = s->best;
        do {
            if (id == q->id[0] && b < i) b = i;
            i++;
            q = (S*)((u8*)q + 4);
        } while (i < n);
        s->best = b;
    }
}
