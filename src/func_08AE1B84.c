#include "types.h"

void* func_0896FA48(void);
void func_0896FCCC(void* p);
typedef struct { u8 pad[0x1C]; void (*cb)(void*); } S_08AE1A64;

void func_08AE1B84(S_08AE1A64* p, void* a) {
    if (p->cb != 0) {
        func_0896FCCC(func_0896FA48());
        p->cb(a);
        func_0896FCCC(func_0896FA48());
    }
}
