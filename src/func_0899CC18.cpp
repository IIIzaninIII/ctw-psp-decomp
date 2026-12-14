#include "globals.h"
extern "C" {

typedef struct {
    u8 pad[0x99]; u8 f99; u8 pad2[0x132]; void** p1CC; u8 pad3[0x68]; u8 f238; u8 f239; u8 pad4[9];
    u8 f243; u8 f244; u8 pad5[0xE]; u8 f253;
} S_0899CC18;
s32 func_089B0B30(void* g, s32 a, s32 b);
s32 func_089B0CC4(s32 x);
void func_0899AAC4(S_0899CC18* s);
void func_088B1E30(S_0899CC18* s);
void func_0899E5B4(S_0899CC18* s, void* t);

}

extern "C" void func_0899CC18(S_0899CC18* s) {
    void* t;
    s->f99 = func_089B0CC4(func_089B0B30(D_08C1FCC8, s->f238, s->f239)) & 0xFF;
    s->f253 = 1;
    s->f244 = 0;
    s->f243 = 3;
    func_0899AAC4(s);
    t = *s->p1CC;
    func_088B1E30(s);
    if (t) func_0899E5B4(s, t);
}
