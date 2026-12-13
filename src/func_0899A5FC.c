#include "types.h"

typedef struct { u8 pad[0x25]; u8 f; } U;
typedef struct { u8 pad[0x30]; U u; } T;
typedef struct { u8 pad[0x160]; T t; } S;
u8 func_0899A5FC(S* p) { T* t = &p->t; U* u = &t->u; return u->f; }
