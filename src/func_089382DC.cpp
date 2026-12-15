#include "types.h"
struct Heap_089382DC { u8 pad[0x24]; virtual void *Alloc(u32); };
extern u8 D_08BF4840[];
extern "C" void *func_089382DC(u32 s) {
    return ((Heap_089382DC *)D_08BF4840)->Alloc(s);
}
