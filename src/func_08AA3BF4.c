#include "types.h"

typedef struct { f32 x, y; } V2;
f32 func_08AA3BF4(V2* v) { return __builtin_allegrex_sqrt_s(v->x * v->x + v->y * v->y); }
