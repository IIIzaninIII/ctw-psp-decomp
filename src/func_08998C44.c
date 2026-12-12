#include "types.h"

// Grava o bit 0 (bitfield) da palavra em 0x224.
typedef struct { u8 pad[0x224]; u32 flag : 1; } Obj;

void func_08998C44(Obj* o, u8 v) {
    o->flag = v;
}
