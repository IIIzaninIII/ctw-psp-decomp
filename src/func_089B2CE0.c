#include "types.h"
typedef struct { u8 pad[0xC]; s32 x; } A;
void func_08AA3F68(A *, A *);
void func_08AA3EF4(A *, s32 *, s32 *);
void func_089B2CE0(A *a, A *b) {
    s32 i;
    func_08AA3F68(a, b);
    func_08AA3EF4(a, &a->x, &b->x);
    i = 0; do { i++; } while (i < 3);
}
