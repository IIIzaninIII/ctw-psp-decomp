#include "types.h"

typedef struct { u8 pad0[0x190]; u8 f; } G_08C20708;

extern G_08C20708 D_08C20708;

static __inline void set(u8* p, u8 v) {
    *p = v;
}

// $a0 (this) é ignorado. O setter inline com u8 gera o segundo andi 0xff.
void func_08A44970(void* self, u8 v) {
    set(&D_08C20708.f, v);
}
