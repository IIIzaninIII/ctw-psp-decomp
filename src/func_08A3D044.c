#include "types.h"

// List head embedded at offset 8 of a node-shaped sentinel: empty when next points back at it.
typedef struct N { s32 a, b; struct N* next; struct N* prev; } N;
u8 func_08A3D044(N** head) { return *head == (N*)((u8*)head - (u32)&((N*)0)->next); }
