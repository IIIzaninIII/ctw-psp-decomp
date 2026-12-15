#include "types.h"

typedef struct { u8 pad[0xE28]; s32 f_E28; } T;
extern T *D_08C0D160[];
void func_088529DC(s32, s32, s32 *);

static __inline void call(s32 x, s32 a1, s32 *a2) {
    s32 v[2];
    v[1] = *a2;
    func_088529DC(x, a1, &v[1]);
}

void func_08A45F00(s32 a0, s32 a1, s32 *a2, s32 a3) {
    call(D_08C0D160[a3]->f_E28, a1, a2);
}
