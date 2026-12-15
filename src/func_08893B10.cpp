#include "types.h"

struct Heap_08893B10 { u8 pad[0x24]; virtual void *Alloc(u32); };
extern u8 D_08BF5610[];

struct X_08893B10 {
    u8 data[0x24];
    X_08893B10(s32 a);
    void *operator new(u32 s) { return ((Heap_08893B10 *)D_08BF5610)->Alloc(s); }
};

extern "C" X_08893B10 *func_08893B10(s32 a) {
    return new X_08893B10(a);
}
