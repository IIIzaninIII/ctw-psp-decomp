#include "types.h"

typedef struct E { struct E* next; s32 key; } E;
typedef struct { u8 pad[0x4c]; E** buckets; } H;
void func_08B13E00(H* h, E* e) { if (e != 0) { e->next = h->buckets[e->key]; h->buckets[e->key] = e; } }
