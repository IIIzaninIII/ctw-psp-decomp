#include "types.h"

typedef struct { u8 pad0[0x1C]; u8 f; } S_088B1C28;

void func_08933AF4();

void func_088B1C28(S_088B1C28* p) {
    func_08933AF4(&p->f);
}
