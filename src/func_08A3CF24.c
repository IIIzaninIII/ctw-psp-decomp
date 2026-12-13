#include "types.h"

typedef struct N { s32 a, b; struct N* next; struct N* prev; } N;
static inline u8 isEmpty(N** head) { return *head == (N*)((u8*)head - (u32)&((N*)0)->next); }
N* func_08A3CF24(N** head) { if (!isEmpty(head)) { return *head; } return 0; }
