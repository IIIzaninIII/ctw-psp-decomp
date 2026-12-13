#include "types.h"
#include "globals.h"

typedef struct O { struct O* next; s32 rc; } O;
void func_08AC6364(O* o) { if (--o->rc == 0) { o->next = (O*)D_08BF5660.head; D_08BF5660.head = o; D_08BF5660.n++; } }
