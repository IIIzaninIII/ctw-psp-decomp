#include "globals.h"
typedef struct N { struct N* next; struct N* prev; } N;
typedef struct { u8 p[0x88]; s32 busy; N a; N b; } S;
#define SELF(p) ((N*)((u8*)(p) - (u32)&((N*)0)->next))
static __inline u8 empty(N* h) { return h->next == SELF(h); }
u8 func_089F8298(S* s) {
    s32 r;
    r = (!empty(&s->a) || s->busy != 0 || !empty(&s->b)) ? 1 : 0;
    return r;
}
