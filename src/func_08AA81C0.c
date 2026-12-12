#include "types.h"

typedef struct { u8 pad0[0x64]; u8 f; } S_08AA81C0;

S_08AA81C0* func_08AA7EBC();
void func_0886EA00();

void func_08AA81C0(void* a, s32 b) {
    func_0886EA00(&func_08AA7EBC(a)->f, b);
}
