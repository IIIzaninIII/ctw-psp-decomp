#include "types.h"

typedef struct N { u8 pad[0x10]; s32 id; u8 pad2[0x38]; struct N* next; } N;
typedef struct { u8 pad[0x5d8]; N* head; } T;
N* func_088EF7B8(T** p, s32 id) { N* n; for (n = (*p)->head; n; n = n->next) { if (n->id == id) { return n; } } return 0; }
