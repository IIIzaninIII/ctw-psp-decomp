#include "globals.h"
typedef struct N { struct N* next; } N;
typedef struct { N h; } L;
s32 func_08B347AC(L* l, N* x) {
    {
        N* p = l->h.next;
        while (p != (N*)((u8*)l - (u32)&((L*)0)->h)) { if (p == x) return 1; p = p->next; }
    }
    return 0;
}
