#include "types.h"

typedef struct { u8 pad0[0x5C]; u8 f; } S_08AA8220;

S_08AA8220* func_08AA7EBC();
void func_0886EA00();

void func_08AA8220(void* a, s32 b) {
    func_0886EA00(&func_08AA7EBC(a)->f, b);
}
