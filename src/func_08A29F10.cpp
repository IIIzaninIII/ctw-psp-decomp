#include "types.h"

struct R { u8 pad[0x64]; u8 f_64; };
extern "C" R *func_08A190C8(void *);

struct S {
    u8 pad[8]; u32 f_8;
    void func_08A29F10(s32 a1);
};

void S::func_08A29F10(s32 a1) {
    R *r = func_08A190C8(this);
    switch (f_8) {
    case 0: case 1: case 2: case 3: case 4:
        break;
    case 5:
        r->f_64 = a1;
        break;
    }
}
