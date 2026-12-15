#include "types.h"
typedef struct { s16 a, b; } S;
typedef struct { u8 pad[0xDC]; S s[5]; u8 n; } O;
void func_0883930C(O *a0, S a1) {
    a0->s[a0->n] = a1;
    a0->n++;
}
