#include "types.h"

typedef struct { u8 pad[0x1AF]; u8 f_1AF; u8 pad2[0x214 - 0x1B0]; u8 f_214; } S;
S *func_0891C75C(void);

void func_0891B648(void) {
    if (func_0891C75C()->f_1AF) {
        func_0891C75C()->f_214 = 1;
    }
}
