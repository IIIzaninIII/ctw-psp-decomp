#include "types.h"

typedef struct { u8 pad[0xA]; u8 f_a; } I;
typedef struct { u8 pad[0x80]; I *p80; } O;
void func_08A1A068(void *a0);

void func_08A1BF3C(O *a0) {
    func_08A1A068((u8 *)a0 + a0->p80->f_a * 200 + 0x12C);
}
