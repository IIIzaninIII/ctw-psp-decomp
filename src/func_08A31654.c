#include "types.h"

typedef struct { u8 pad0[0x2D4]; u8 f; } S_08A31654;

S_08A31654* func_08A11964();
void func_08ABCB70();

void func_08A31654(void* a) {
    func_08ABCB70(&func_08A11964(a)->f);
}
