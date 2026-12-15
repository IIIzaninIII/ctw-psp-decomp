#include "types.h"
typedef struct { u8 pad[0x5C8]; s32 v; } B;
typedef struct { B *b; } A;
typedef struct { A *a; s32 x; s32 y; } C;
void func_088F0F7C(void);
s32 func_08913EA0(s32, void *, C *);
s32 func_088F0FAC(A *a0, s32 a1, s32 a2) {
    B *b = a0->b;
    C c;
    c.a = a0;
    c.x = a1;
    c.y = a2;
    return func_08913EA0(b->v, func_088F0F7C, &c) == 0;
}
