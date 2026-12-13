#include "types.h"

// Handle at +0x34 that holds an id or an object; true if the object is of kind 0x36.
struct Obj { s32 a; virtual void v0(); virtual s32 kind(); };
static inline Obj* cast(Obj* o) {
    if (o != 0 && o->kind() - 0x36 == 0) return o;
    return 0;
}
union U { s32 id; Obj* p; };
struct T { u8 pad[0x34]; U* ref; };

extern "C" s32 func_08876C10(T* t) {
    U* r = t->ref;
    if (r->id == 0) return 0;
    if (cast(r->p) != 0) return 1;
    return 0;
}
