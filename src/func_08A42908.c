#include "types.h"

typedef struct { u8 pad0[0x1C0]; u8 f; } S_08A42908;

S_08A42908* func_08A11974();
void func_08AB7850();

void func_08A42908(void* a, s32 b) {
    func_08AB7850(&func_08A11974(a)->f, b);
}
