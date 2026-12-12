#include "globals.h"

static __inline void set(u8* p, u8 v) {
    *p = v;
}

// $a0 (this) é ignorado. O setter inline com parâmetro u8 gera o segundo andi 0xff.
void func_08A3A68C(void* self, u8 v) {
    set(&D_08C0D938.f_3003, v);
}
