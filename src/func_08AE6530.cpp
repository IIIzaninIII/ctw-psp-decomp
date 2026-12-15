#include "types.h"
struct Heap { u8 pad[0x24]; virtual void *Alloc(u32); };
extern "C" u8 D_08BF4840[];
#define HEAP (*(Heap *)D_08BF4840)
extern "C" void *func_08AE6530(s32 a0, s32 a1, s32 a2) {
    return HEAP.Alloc(a1 * a2);
}
