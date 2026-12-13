#include "types.h"

struct Node { Node* next; Node* prev; };
struct List { Node* next; Node* prev; Node* Sentinel() { return (Node*)((u8*)this - (u32)&((Node*)0)->next); } };
struct S { u8 pad[0x1b68]; List list; };
extern "C" Node* func_08AE4094(S* p) { return p->list.Sentinel(); }
