#include "globals.h"

typedef struct N_089D7CAC {
    struct N_089D7CAC *next;
    struct N_089D7CAC **pprev;
} N_089D7CAC;

typedef struct {
    N_089D7CAC *head;
    u16 count;
    u16 size;
    u8 *base;
} P_089D7CAC;

typedef struct {
    u8 pad0[0x10];
    s8 f_10;
} S_089D7CAC;

#define POOL ((P_089D7CAC *)&D_08D57608)

static inline void unlink(N_089D7CAC *n) {
    n->next->pprev = n->pprev;
    *n->pprev = n->next;
    n->next = 0;
}

static inline void unlink_if(N_089D7CAC *n) {
    if (n != 0 && n->next != 0) {
        unlink(n);
    }
}

static inline void pool_free(P_089D7CAC *p, N_089D7CAC *n) {
    u16 c;

    if (n != 0) {
        unlink_if(n);
        n->next = p->head;
        c = p->count;
        p->head = n;
        p->count = c + 1;
    }
}

void func_089D7CAC(S_089D7CAC *arg0, s32 arg1, s32 arg2) {
    N_089D7CAC *n = (N_089D7CAC *)(POOL->base + POOL->size * arg2);

    unlink(n);
    arg0->f_10 -= 1;
    pool_free(POOL, n);
}
