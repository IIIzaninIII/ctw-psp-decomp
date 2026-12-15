#include "types.h"

typedef struct { s32 f_0; s32 f_4; } S;
void func_088B04DC(s32);

static __inline u8 has(S *p) { return p->f_4 != 0; }

void func_0881B064(S *a0) {
    if (has(a0)) {
        func_088B04DC(a0->f_4);
    } else {
        func_088B04DC(a0->f_0);
    }
}
