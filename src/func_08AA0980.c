#include "types.h"

typedef struct { u8 pad[0x9a]; u8 v; } T;
typedef struct { u8 pad[0x10]; s32 a; u8 pad2[4]; T** t; } S;
void func_08AA0DB0(S* p);
static inline u8 has(T* t) { return t->v != 0; }
void func_08AA0980(S* p) { if (has(*p->t)) { func_08AA0DB0(p); } p->a = 4; }
