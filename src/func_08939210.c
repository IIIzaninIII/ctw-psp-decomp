#include "globals.h"
typedef struct N { u8 pad[0xC]; struct N* next; } N;
N* func_08939210(N* p) { N* r = p; N* n = r->next; while (n) { r = n; n = r->next; } return r; }
