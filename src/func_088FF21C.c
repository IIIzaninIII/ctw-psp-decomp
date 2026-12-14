#include "globals.h"
typedef struct { s32 x[8]; } B;
void func_08903E24(void*, B*); void func_088FF108(B*);
void func_088FF21C(void* a) { B b; func_08903E24(a, &b); func_088FF108(&b); }
