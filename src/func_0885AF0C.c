#include "types.h"
typedef struct { u8 pad[0x45C]; void *p[1]; } A;
void func_08858E68(void *, s32, s32);
void func_0885AF0C(A *a0, s32 i, s32 a2, s32 a3) {
    if (a0->p[i]) func_08858E68(a0->p[i], a2, a3);
}
