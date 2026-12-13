#include "types.h"

typedef struct { u8 pad[0x254]; u8 f; } T;
void func_08A57FE0(s32* o, T* t) { if (t->f) { *o = t->f << 12; return; } *o = 0x28000; }
