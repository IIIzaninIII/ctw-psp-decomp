#include "globals.h"
typedef struct E { u8 p[8]; s32 a; u16 b; u8 q[0x4C - 0xE]; struct E* next; } E;
typedef struct { u8 p[0x5D8]; E* head; } M;
E* func_088EF7F0(M** m, s32 a, u16 b) { M* mm = *m; E* e; if ((a | b) == 0) return 0; for (e = mm->head; e != 0; e = e->next) { if (e->a == a && e->b == b) return e; } return 0; }
