#include "types.h"

typedef struct { u8 pad0[0x2D4]; u8 f; } S_08A31678;

S_08A31678* func_08A11964();
void func_08ABD360();

void func_08A31678(void* a, s32 b) {
    func_08ABD360(&func_08A11964(a)->f, b);
}
