#include "types.h"

// Zera o estado em 0x28 quando ele vale 1, 2, 3 ou 5.
typedef struct { u8 pad[0x28]; s32 state; } Obj;

void func_088C7DE8(Obj* o) {
    switch (o->state) {
    case 1:
    case 2:
    case 3:
    case 5:
        o->state = 0;
        break;
    }
}
