#include "globals.h"

typedef struct N_08A3DB8C { u8 pad[4]; struct N_08A3DB8C* next; u8 pad2[4]; struct N_08A3DB8C* child; } N_08A3DB8C;
void func_08A3D150(N_08A3DB8C* n, s32 k);

void func_08A3DB8C(void* self, N_08A3DB8C* p) {
    N_08A3DB8C* c = p->child;
    while (c != 0) {
        N_08A3DB8C* next;
        if (c->child != 0) func_08A3DB8C(self, c);
        next = c->next;
        func_08A3D150(c, 3);
        c = next;
    }
    p->child = 0;
}

// Next function (08A3DC08), inside this one's recorded size.
void func_08A3DC08(void* x) { D_08B5BAE8 = x; }
