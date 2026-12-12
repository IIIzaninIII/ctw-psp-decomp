#include "types.h"

// Zera seis bytes a partir de 0x10, exceto o de 0x13, que recebe 1.
typedef struct { u8 pad[0x10]; u8 a, b, c, d, e, f; } Obj;

void func_0881B0A4(Obj* o) {
    o->a = 0;
    o->b = 0;
    o->c = 0;
    o->d = 1;
    o->e = 0;
    o->f = 0;
}
