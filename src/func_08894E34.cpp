#include "types.h"

// Casts o to one of two kinds (0x35/0x36, virtual #1) and maps it through func_089992CC.
struct Obj { s32 a; virtual void v0(); virtual s32 kind(); };
extern "C" Obj* func_089992CC(Obj* o);
static inline Obj* cast(Obj* o) {
    if (o != 0 && (u32)(o->kind() - 0x35) < 2) return o;
    return 0;
}

extern "C" s32 func_08894E34(void* self, Obj* o) {
    Obj* c = cast(o);
    Obj* r;
    if (c != 0) r = func_089992CC(c); else r = o;
    if (r != 0) return 4;
    return 6;
}
