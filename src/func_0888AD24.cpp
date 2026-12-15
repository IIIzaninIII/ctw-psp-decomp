#include "types.h"

typedef struct { s16 adj; s16 pad; void (*fn)(void *); } VEnt;
typedef struct { u8 pad[0x10]; VEnt e; } VTbl;
typedef struct { u8 pad[0xA0]; VTbl *vt; } C;
typedef struct { u8 pad[0xA4]; C **items; u8 pad2; u8 n; } S;
extern "C" void func_08AE140C(S *);

extern "C" void func_0888AD24(S *s) {
    func_08AE140C(s);
    for (u8 i = 0; i < s->n; i++) {
        C *c = s->items[i];
        if (c != 0) {
            VEnt *e = &c->vt->e;
            e->fn((u8 *)c + e->adj);
        }
    }
}
