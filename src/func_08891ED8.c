#include "globals.h"

typedef struct { s16 adj; s16 pad; s32 (*fn)(void *); } VEnt;
typedef struct { u8 pad[0x10]; VEnt e; } VTbl;
typedef struct N_08891ED8 { s32 f_0; VTbl *vt; struct N_08891ED8 *next; } N_08891ED8;
void func_08891F8C(N_08891ED8 *, u8);
#define LINK_OFS ((s32)&((N_08891ED8 *)0)->next)

static __inline s32 type(N_08891ED8 *n) {
    VEnt *e = &n->vt->e;
    return e->fn((u8 *)n + e->adj);
}

static __inline N_08891ED8 *as(N_08891ED8 *n) {
    if (n == 0 || type(n) - 1 != 0) { return 0; } return n;
}

void func_08891ED8(u8 arg0) {
    N_08891ED8 **head = (N_08891ED8 **)((u8 *)&D_08C16EA8 + 0x70);
    N_08891ED8 *n = *head;
    N_08891ED8 *end = (N_08891ED8 *)((u8 *)head - LINK_OFS);
    N_08891ED8 *c;
    if (n != end) {
        do {
            N_08891ED8 *c2 = n;
            n = n->next;
            c = as(c2);
            if (c != 0) {
                func_08891F8C(c, arg0);
            }
        } while (n != end);
    }
}
