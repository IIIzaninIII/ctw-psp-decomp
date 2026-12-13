#include "types.h"

extern "C" {
#include "globals.h"
s32 func_08B11284(void*, void*);
typedef struct { u8 b[16]; } E;
typedef struct { E* a; s16 n; } L;
s32 func_08AE68D4(L* l, void* k, s32 s) { if (s >= l->n) return -1; for (s32 i = s; i < l->n; i++) if (func_08B11284(k, &l->a[i]) == 0) return i; return -1; }
}
