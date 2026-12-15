#include "types.h"

extern "C" void *func_0892CD8C(void *a0, void *a1);
extern "C" void *func_0892DDEC(void *a0, void *a1);

extern "C" void *func_0892C810(void *a0, void *a1) {
    void *t = 0;
    if (a1) t = func_0892CD8C(a0, a1);
    if (t == 0) return 0;
    return func_0892DDEC(t, a0);
}
