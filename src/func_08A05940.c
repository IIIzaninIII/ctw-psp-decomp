#include "types.h"

typedef struct { u8 pad[0xC]; s32 fC; u8 f10; u8 pad2[3]; s32 timer; u8 f18; } S_08A05940;
void func_08A052D4(S_08A05940* s, s32 a, s32 b, s32 c, s32 d);
void func_08A065E8(S_08A05940* s, s32 a, s32 b);

void func_08A05940(S_08A05940* s) {
    s32 one = 1;
    if (s->timer >= 0) {
        if (s->timer == 0) func_08A052D4(s, 1, s->f18, 3, 1);
        s->timer--;
    }
    if (s->fC == one && s->f10 == one) func_08A065E8(s, 4, 0);
}
