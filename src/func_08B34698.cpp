#include "types.h"

// Intrusive list head: an empty list points at a sentinel made from the head itself,
// moved back by the link's offset inside the node (hand-written offsetof).
struct Node { u8 pad[0x10]; Node* next; Node* prev; };
class List {
public:
    Node* next;
    Node* prev;
    Node* Sentinel() { return (Node*)((u8*)this - (u32)&((Node*)0)->next); }
    List();
};
List::List() { next = prev = Sentinel(); }
