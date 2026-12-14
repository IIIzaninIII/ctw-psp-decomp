#include "globals.h"

typedef struct N_089D7D40 {
    struct N_089D7D40 *next;
    struct N_089D7D40 **pprev;
} N_089D7D40;

typedef struct {
    N_089D7D40 *head;
    u16 count;
    u16 size;
    u8 *base;
} P_089D7D40;

typedef struct {
    u8 pad0[0x11];
    s8 f_11;
} S_089D7D40;

#define POOL ((P_089D7D40 *)&D_08D57620)

static inline void unlink(N_089D7D40 *n) {
    n->next->pprev = n->pprev;
    *n->pprev = n->next;
    n->next = 0;
}

static inline void unlink_if(N_089D7D40 *n) {
    if (n != 0 && n->next != 0) {
        unlink(n);
    }
}

static inline void pool_free(P_089D7D40 *p, N_089D7D40 *n) {
    u16 c;

    if (n != 0) {
        unlink_if(n);
        n->next = p->head;
        c = p->count;
        p->head = n;
        p->count = c + 1;
    }
}

void func_089D7D40(S_089D7D40 *arg0, s32 arg1, s32 arg2) {
    N_089D7D40 *n = (N_089D7D40 *)(POOL->base + POOL->size * arg2);

    unlink(n);
    arg0->f_11 -= 1;
    pool_free(POOL, n);
}
