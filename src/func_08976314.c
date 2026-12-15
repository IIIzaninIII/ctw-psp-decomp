#include "types.h"
typedef struct { u8 pad[0x6C]; u8 node[0x20]; void *p; } A;
extern u8 D_08C1CC78[];
void func_08938D48(void *, void **);
void func_08976314(A *a0) {
    if (a0->p && a0->p != a0->node) func_08938D48(D_08C1CC78, &a0->p);
}
