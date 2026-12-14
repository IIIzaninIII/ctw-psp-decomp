#include "globals.h"
void func_088B3F40(void* g, void* p);
typedef struct { u8 p[0x60]; u8* o; } S;
static __inline void rel(u8* o) { if (o) func_088B3F40(D_08C16E40, o + 0x3C); }
void func_088B1814(S* s) { rel(s->o); }
