#include "types.h"

extern "C" {
#include "globals.h"
u8* func_088B04DC(void*);
void func_0892C868(void*, void*, s32);
typedef struct { u8 pad[0x90]; u8 f; } Q;
void func_088B203C(void* p, Q* q) { if (q->f & 4) func_0892C868(func_088B04DC(p) + 0x300, p, 1); else if (q->f & 2) func_0892C868(func_088B04DC(p) + 0x300, p, 0); }
}
