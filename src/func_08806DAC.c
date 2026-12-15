#include "types.h"

typedef struct { u8 pad[0x34]; u8 x[0x8]; } E;
typedef struct { u8 pad[0x1420]; E arr[109]; u8 pad2[48]; s32 n; } S;
void func_0893FF88(void *a0, s32 a1, s32 a2);

static __inline E *get(S *s, s32 i) { return &s->arr[i]; }

void func_08806DAC(S *a0, s32 a1, s32 a2) {
    func_0893FF88(get(a0, a0->n - 1)->x, a1, a2);
}
