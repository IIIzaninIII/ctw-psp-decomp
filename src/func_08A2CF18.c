#include "types.h"

typedef struct { u8 pad0[0xBD6]; u8 f; } G_08C11258;

extern G_08C11258 D_08C11258;

static __inline void set(u8* p, u8 v) {
    *p = v;
}

// $a0 (this) é ignorado. O setter inline com u8 gera o segundo andi 0xff.
void func_08A2CF18(void* self, u8 v) {
    set(&D_08C11258.f, v);
}
