#include "types.h"

typedef struct { f32 x, y; } V2;
typedef struct { u8 pad[0x3c]; V2 v; } A;
typedef struct { u8 pad[0x18]; V2 v; } B;
void func_088B20C0(A* a, B* b) { f32 x = b->v.x; f32 y = b->v.y; a->v.x = x; a->v.y = y; }
