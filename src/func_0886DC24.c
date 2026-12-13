#include "types.h"

typedef struct { u8 pad[0xc]; u8 f; } T;
typedef struct { u8 pad[0xa4]; void* a; void* b; T* c; } S;
void func_08AE1978(S* p, u8 v);
void func_08A6E890(void* q, u8 v);
static inline u8 on(T* t) { return t->f != 0; }
void func_0886DC24(S* p, u8 v) { T* c; func_08AE1978(p, v); if (p->a != 0) func_08A6E890(p->a, v); if (p->b != 0) func_08A6E890(p->b, v); c = p->c; if (c != 0 && on(c)) func_08A6E890(c, v); }
