#include "globals.h"

void* func_08877D2C(void* p);
void func_088B3F40(void* d, void* s);

// Found with tools/permute.py: the copy of p is what fills the first delay slot.
void func_08876D6C(void* p) {
    void* r = func_08877D2C(p);
    void* pp = p;
    if (r) {
        u8* g = D_08C16E40;
        u8* q = func_08877D2C(pp);
        func_088B3F40(g, q + 4);
    }
}
