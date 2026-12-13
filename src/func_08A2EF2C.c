#include "types.h"

typedef struct { u8 pad[0x218]; u8 v; } T;
T* func_08A1196C(void);
void func_08A2EF2C(void) { T* t = func_08A1196C(); t->v = 1; }
