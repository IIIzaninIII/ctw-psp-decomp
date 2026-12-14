#include "globals.h"
typedef struct { u8 pad[0xEBC]; s32 v; } S;
void func_08973B78(s32*, s32);
void func_089C6704(S* s) { s32 t = s->v; func_08973B78(&t, t); }
