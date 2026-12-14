#include "globals.h"
typedef struct N { struct N* next; struct N* prev; } N;
void func_088E12E4(u8* l, N* n, s32 u, s32 i) { N* pv = n->prev; N* h; n->next->prev = pv; pv->next = n->next; n->next = 0; h = *(N**)(l + i * 8 + 8); { N* p = h->prev; n->next = h; n->prev = p; h->prev->next = n; h->prev = n; } }
