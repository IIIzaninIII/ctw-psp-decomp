#include "types.h"

typedef struct { u8 pad[0xC]; s32 *f_C; } S;
void func_08A2A2D0(s32, u8);

void func_08A2A368(s32 a0, S *a1) {
    func_08A2A2D0(a0, a1 && *a1->f_C);
}
