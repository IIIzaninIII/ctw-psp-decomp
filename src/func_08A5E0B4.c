#include "types.h"

typedef struct { u8 pad[0x10]; s32 id; } T;
typedef struct { u8 pad[0x814]; T* t[0x800]; s32 n; } S;
void func_08A5E0B4(S* p, T* t) { if (t->id == -1) { t->id = p->n; p->t[p->n++] = t; } }
