#include "types.h"

typedef struct { void* q; s16 b; } S;
void func_08938370(void* q);
void func_08AE6C70(S* p);
void func_08AE689C(S* p) { func_08938370(p->q); p->q = 0; p->b = 0; func_08AE6C70(p); }
