#include "types.h"

typedef struct N { u8 pad[0x10]; void* o; u8 p2[0x18]; struct N* prev; struct N* next; } N;
typedef struct { u8 pad[0x18]; N* head; N* tail; } L;
N* func_08A9053C(L* l, N* n) { N* t; n->o = l; t = l->tail; n->next = 0; n->prev = t; if (l->tail) { l->tail->next = n; } else { l->head = n; } l->tail = n; return n; }
