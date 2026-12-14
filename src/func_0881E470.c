#include "globals.h"

// NONMATCHING (78.57%): call with a 3-word struct passed by value (most likely a vector of
// 20.12 fixed-point values). Same shape in 38 more functions (tools/triage.py family
// caa89fa169); once this one matches, run tools/genclone.py func_0881E470. Left: the game
// loads the second word before storing the first (pipelined copy). `spare` gives the frame;
// `a` and `t = t` came from the permuter. See ROADMAP item 22.
typedef struct { s32 v; } W;
typedef struct { W a; W b; W c; } V3;
typedef struct { u8 pad[0x56]; u16 id; } S_0881E470;
void func_0884D028(void* g, s32 a, s32 b, s32 id, s32 c, s32 d, s32 e, V3 v, s32 f);

static __inline void zero(V3* r) { r->a.v = 0; r->b.v = 0; r->c.v = 0; }
static __inline void cpw(W* d, const W* s) { const s32* q = &s->v; d->v = *q; }

void func_0881E470(void* self, S_0881E470* p) {
    V3 t;
    W* a;
    V3 z;
    V3 spare;
    u16 id;
    a = &z.a;
    zero(&z);
    cpw(&t.a, a);
    id = p->id;
    cpw(&t.b, &z.b);
    cpw(&t.c, &z.c);
    t = t;
    func_0884D028(&D_08C0D938, 3, 100, id, 1000, -1, 1, t, 0);
}
