#include "types.h"

typedef struct { u8 pad[0xe28]; u8 sub[4]; } S;
void func_0886F19C(void* p);
void func_089C9714(S* p);
void func_089C8E3C(S* p) { func_0886F19C(p->sub); func_089C9714(p); }
