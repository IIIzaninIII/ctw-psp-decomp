#include "types.h"

typedef struct { u8 pad0[0xC]; u8 f; } G_08BF5260;

extern G_08BF5260 D_08BF5260;

static __inline void set(u8* p, u8 v) {
    *p = v;
}

// $a0 (this) é ignorado. O setter inline com u8 gera o segundo andi 0xff.
void func_08A4A0F0(void* self, u8 v) {
    set(&D_08BF5260.f, v);
}
