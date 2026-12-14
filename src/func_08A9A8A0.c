#include "globals.h"
typedef struct { u8 pad[0xA5]; u8 f; u8 p[6]; } E;
void func_08A9A8A0(E* e, s32 i) { E* p; if (i == -1) return; p = &e[i]; p->f = 1; }
