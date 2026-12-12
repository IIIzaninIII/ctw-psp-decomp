#include "types.h"

typedef struct { u8 pad0[0x254]; u8 f; } S_08A2D844;

S_08A2D844* func_08A1196C();

void func_08A2D844(void* a, s32 v) {
    func_08A1196C(a)->f = v;
}
