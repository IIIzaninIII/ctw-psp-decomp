#include "globals.h"

void* func_089997EC(void* p);
void func_088B3F40(void* d, void* s);

// Found with tools/permute.py: the copy of p is what fills the first delay slot.
void func_0899B578(void* p) {
    void* r = func_089997EC(p);
    void* pp = p;
    if (r) {
        u8* g = D_08C16E40;
        u8* q = func_089997EC(pp);
        func_088B3F40(g, q + 108);
    }
}
