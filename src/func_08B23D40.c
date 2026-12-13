#include "types.h"

typedef struct { s32 a; s32 b; s32 c; } K;
typedef struct { s32 a, b; } E;
void* func_08839F30(void);
static inline void mk(K* k, s32 b) { k->a = 9; k->b = b; k->c = -1; }
void func_0881BFC8(E* e, K* k, u8 b);
void func_08B23D40(E* p, s32 i, u8 b) { K k; E* e = &p[i]; mk(&k, (s32)func_08839F30()); func_0881BFC8(e, &k, b); }
