#include "types.h"

typedef struct { u8 pad[0x5b]; u8 f; } A;
typedef struct { u8 pad[0xad]; u8 x; u8 y; } B;
static inline u8 isFull(A* a) { return (a->f & 0xe) == 0xe; }
void func_088199E0(void* a0, A* a, B* b) {
    if (isFull(a)) { b->y = 1; b->x = 1; } else { u8 t = 2; b->y = 1; b->x = t; }
}
