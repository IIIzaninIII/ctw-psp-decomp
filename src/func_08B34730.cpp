#include "types.h"

struct Node { Node* n; };
extern "C" void func_08AE2274(Node*, s32);
struct L { Node h; void func_08B34730(); };
void L::func_08B34730() { while (h.n != (Node*)((u8*)this - (u32)&((L*)0)->h)) func_08AE2274(h.n, 3); }
