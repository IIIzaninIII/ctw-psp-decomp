#include "types.h"

typedef struct N { u8 pad[0x10]; struct N* next; } N;
void func_08840628(N** head, N* n) {
    if (*head == 0) {
        *head = n;
    } else {
        N* p = *head;
        while (p->next != 0) { p = p->next; }
        p->next = n;
    }
}
