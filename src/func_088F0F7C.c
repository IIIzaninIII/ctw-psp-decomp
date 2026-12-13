#include "types.h"

typedef struct { void* a; void (*f)(void*, void*, void*); void* c; } CB;
void func_088F0F7C(void* x, CB* cb) { cb->f(cb->a, x, cb->c); }
