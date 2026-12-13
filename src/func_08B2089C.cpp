#include "types.h"

struct Node { Node* n; };
extern "C" void func_089247E4(Node*, s32);
struct L { Node h; void func_08B2089C(); };
void L::func_08B2089C() { while (h.n != (Node*)((u8*)&h - (u32)&((L*)0)->h)) func_089247E4(h.n, 3); }
