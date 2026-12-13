#include "types.h"

typedef struct { u8 pad0[0xE0]; u8 f; } S_08A2F3D8;

S_08A2F3D8* func_08A1196C();
void func_08AC6AE0();

void func_08A2F3D8(void* a) {
    func_08AC6AE0(&func_08A1196C(a)->f);
}
