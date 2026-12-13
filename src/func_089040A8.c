#include "types.h"

typedef struct { u8 pad0[0x20]; u32 f; } S_089040A8;

s32 func_08896900();

void func_089040A8(S_089040A8* p) {
    func_08896900(p->f);
}
