#include "types.h"

typedef struct { u8 pad[0xEBC]; s32 f; } S;
u8 *func_08973B78(s32 *);
void func_088914D8(u8 *);

void func_089C66D8(S *a0) {
    s32 t = a0->f;
    func_088914D8(func_08973B78(&t) + 0x80);
}
