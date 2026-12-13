#include "types.h"

typedef struct N { s32 a, b; struct N* next; struct N* prev; u8 pad[0xc]; u16 x; u16 y; } N;
static inline u8 isEmpty(N** head) { return *head == (N*)((u8*)head - (u32)&((N*)0)->next); }
void func_08A3CF58(N** head) { if (!isEmpty(head)) { N* n = *head; n->x = n->y; } }
