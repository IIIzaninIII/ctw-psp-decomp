#include "types.h"
typedef struct A { u8 pad[0x10]; void (*fn)(void *); } A;
void *func_08896974(A *, s32);
void func_088967AC(A *a0, s32 a1) {
    if (a0->fn) a0->fn(func_08896974(a0, a1));
}
