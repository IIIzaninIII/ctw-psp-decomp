#include "types.h"

typedef struct { u8 pad0[0x4C0]; u8 f; } S_08ACD2FC;

void func_08AD0A7C();

void func_08ACD2FC(S_08ACD2FC* p) {
    func_08AD0A7C(&p->f);
}
