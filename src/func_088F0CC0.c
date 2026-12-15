#include "types.h"
typedef struct { u8 pad[0x5C8]; void *p; } B;
void *func_08913D68(void *, s32 *);
s32 func_088F0CC0(B **a0, s32 a1, void **a2) {
    s32 v[12];
    void *r;
    B *b = *a0;
    v[0] = a1;
    r = func_08913D68(b->p, v);
    if (a2) *a2 = r;
    return r != 0;
}
