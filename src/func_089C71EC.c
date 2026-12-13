#include "globals.h"

typedef struct { u8 pad[0xe0]; u8 sub[0xdd4]; s32 v; } S;
void func_08AC8520(void* p);
void func_08A3E800(void* m);
void func_089C71EC(S* p) { func_08AC8520(p->sub); p->v = 0; func_08A3E800(D_08C10AE0); }
