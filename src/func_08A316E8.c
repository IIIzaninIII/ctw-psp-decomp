#include "types.h"

typedef struct { u8 pad0[0x2D4]; u8 f; } S_08A316E8;

S_08A316E8* func_08A11964();
void func_08ABD570();

void func_08A316E8(void* a) {
    func_08ABD570(&func_08A11964(a)->f);
}
