#include "types.h"

struct I_088B3F40 { s16 v; bool used() { return (v & 0x3FFF) != 0; } };
struct Q_088B3F40 { u8* arr; u8 pad[5]; u8 head; u8 count; };
extern "C" void func_0886EDE8(I_088B3F40* it, s32 n);
extern "C" void func_0886E8E8(void* slot, I_088B3F40* it);

extern "C" void func_088B3F40(Q_088B3F40* q, I_088B3F40* it) {
    func_0886EDE8(it, 0);
    if (!it->used()) return;
    func_0886E8E8(q->arr + q->head * 4, it);
    q->head = (q->head + 1) & 0x1F;
    q->count++;
}
