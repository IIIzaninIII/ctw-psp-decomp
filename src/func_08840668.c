#include "types.h"

typedef struct N { u8 pad[0x10]; struct N* next; } N;
void func_08840668(N** head, N* n) {
    if (*head == n) {
        *head = n->next;
    } else {
        N* p = *head;
        while (p->next != n) { p = p->next; }
        p->next = p->next->next;
        n->next = 0;
    }
}
