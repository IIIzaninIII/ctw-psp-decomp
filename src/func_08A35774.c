#include "types.h"

typedef struct { u8 pad[0xa]; u8 id; u8 pad2; } E;
typedef struct { u8 pad[6]; u8 n; u8 pad2[0x1d]; E* e; } S;
E* func_08A35774(S* p, s32 id) {
    E* e = p->e;
    E* end = e + p->n;
    for (; e != end; e++) { if (e->id == id) { break; } }
    return e;
}
