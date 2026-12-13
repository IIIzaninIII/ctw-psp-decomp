#include "types.h"

typedef struct { u8 pad0[0x224]; u32 f; } S_08A2EF04;

S_08A2EF04* func_08A1196C();

s32 func_08A2EF04(void* a) {
    return (func_08A1196C(a)->f & 0x800) != 0;
}
