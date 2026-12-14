#include "globals.h"
typedef struct { void* h; u16 n; } FL;
typedef struct { void* next; s32 rc; } R;
void func_08AC6364(R* p) { if (--p->rc == 0) { u16 c; *(void**)p = *(void**)&D_08BF5660; c = ((FL*)&D_08BF5660)->n; *(void**)&D_08BF5660 = p; ((FL*)&D_08BF5660)->n = c + 1; } }
