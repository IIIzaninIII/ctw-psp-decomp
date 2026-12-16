#include "types.h"

typedef struct { s32 x, y, z; } V3;
typedef struct { s16 adj; s16 pad; void *fn; } VEnt;
typedef void (*fn2_t)(void *, void *);
typedef void *(*fn1_t)(void *);

void func_0886A890(void *o, void *b, void *c);
s16 *func_08999518(void *a);
typedef struct { s32 pad[4]; s32 f10; } Q;
Q *func_08AC6834(void *a);
void func_0886AECC(void *a, void *b, void *c, void *d, s32 e, s32 f, s32 g, s32 h,
                   void *i, s32 j, void *k, void *l, void *m, s32 n, void *o);

typedef struct { s32 f0; u8 *vt4; s32 f8; u8 *vtc; } O;

static __inline s32 cv(s32 x) { return (s16)x; }

void func_08AA3624(O *o, O *a1, void *a2, s32 **a3) {
    s32 buf[3];
    V3 v;
    s32 out;
    s32 k;
    s32 z;
    s32 pad[6];
    VEnt *e;
    s16 *p;
    e = (VEnt *)(o->vtc + 0x78);
    ((fn2_t)e->fn)((u8 *)o + e->adj, a1);
    func_0886A890(o, buf, a1);
    p = func_08999518(a1);
    v.x = cv(p[0]);
    v.y = cv(p[1]);
    v.z = cv(p[2]);
    e = (VEnt *)(a1->vt4 + 0x1C0);
    ((fn2_t)e->fn)((u8 *)a1 + e->adj, &out);
    k = 0x333;
    e = (VEnt *)(o->vtc + 0x38);
    (void)&pad;
    func_0886AECC(buf, &v, &out, &k, 0, 2, func_08AC6834(((fn1_t)e->fn)((u8 *)o + e->adj))->f10, *a3[1],
                  a2, *((u8 *)a1 + 0x23E), o, a1, a3, 0xD, (z = 0, &z));
}
