#include "types.h"

typedef struct N { struct N* next; } N;
typedef struct { N* head; u16 n; } S;
N* func_089D495C(S* p) { N* t = p->head; p->head = t->next; p->n--; return t; }
