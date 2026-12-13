#include "types.h"

typedef struct { u8 pad[0x1c]; void* q; } S;
void func_08938370(void* q);
void func_08AE689C(S* p);
void func_089201A4(S* p) { func_08938370(p->q); func_08AE689C(p); }
