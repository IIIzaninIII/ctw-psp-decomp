#include "types.h"

typedef struct { u8 pad0[0x4]; u8 f; } G_08C10C48;

extern G_08C10C48 D_08C10C48;

static __inline void set(u8* p, u8 v) {
    *p = v;
}

// $a0 (this) é ignorado. O setter inline com u8 gera o segundo andi 0xff.
void func_08A45FE0(void* self, u8 v) {
    set(&D_08C10C48.f, v);
}
