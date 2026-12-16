// SYMBOL: func_088B37FC
#include "types.h"

typedef struct { void *owner; } R;
typedef struct Node { struct Node *next; u8 link; u8 pad[3]; R ref; } Node;
typedef struct { Node *head; u16 cnt; u16 stride; u8 *base; } Pool;
typedef struct { u8 pad[0x45]; u8 link; } Owner;

extern "C" {
extern Pool D_08C20150;
s32 func_088B3364(Node *n);
void func_08AC6364(void *owner, R *r);
void func_0886E89C(Node *n, s32 k);
}

static __inline u8 has(u8 *p) { return *p != 0; }
static __inline void d0(R *r) { if (r) func_08AC6364(r->owner, r); }
static __inline void d1(R *r) { if (r) d0(r); }
static __inline void d2(R *r) { if (r) d1(r); }
static __inline void del(Node *n) { d2(&n->ref); func_0886E89C(n, 2); }

extern "C" void func_088B37FC(Owner *a0) {
    {
    u8 *link = &a0->link;
    while (has(link)) {
        u8 i = *link;
        Node *p = 0;
        Node *n;
        if (i) {
            p = (Node *)(D_08C20150.base + D_08C20150.stride * (i - 1));
        }
        n = p;
        if (func_088B3364(n) == 0) {
            *link = n->link;
            if (p) {
                del(n);
                n->next = D_08C20150.head;
                D_08C20150.head = n;
                D_08C20150.cnt++;
            }
        } else {
            link = &n->link;
        }
    }
}
}
