#include "types.h"

// NONMATCHING (11%): insere n antes de l numa lista duplamente ligada, em que l vem de um
// ponteiro para a parte "Link" (offset 8) do objeto. O alvo subtrai o 8 por registrador
// ("addiu $a2, $zero, 8; subu") e relê l->prev depois de gravar n->prev. Tentado: cast de
// ponteiro em C (addiu -8), static_cast de referência C++ (igual), variável local para o 8,
// método na base (this ajustado vira offsets 0/4).
struct Node;
struct Base0 { s32 a, b; };
struct Link { Node* next; Node* prev; };
struct Node : public Base0, public Link { };

void func_08A35D58(Link& lk, Node* n) {
    Node& l = static_cast<Node&>(lk);
    n->next = &l;
    n->prev = l.prev;
    l.prev->next = n;
    l.prev = n;
}
