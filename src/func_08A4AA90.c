#include "types.h"

typedef struct { u8 pad[0xA4]; s32 f_A4; u8 pad2[0xC9 - 0xA8]; u8 f_C9; u8 f_CA; u8 pad3[3]; u8 f_CE; } S;
extern u8 D_08BF4868[];
extern u8 D_08BC80B0[];
extern u8 D_08BC80B1[];
void func_08A360B4(S *);
s32 func_08A0BBE8(s32);
s32 func_08A0BD5C(s32);
void func_08A0BD80(s32, s32, s32);
void func_08A0BD20(s32, s32, s32);
void func_08A34EDC(void *, s32);
void func_08A31878(void *, s32, s32);
void func_08A2C354(void *, s32);
void func_08A48E10(void *, s32);
void func_08A4A490(S *);
void func_08A46978(S *);

void func_08A4AA90(S *s) {
    u8 *g;
    func_08A360B4(s);
    if ((func_08A0BD5C(func_08A0BBE8(0)) == 0 || s->f_CA != 0) && s->f_CA != 0) {
        func_08A0BD80(func_08A0BBE8(0), 0, 0);
        func_08A0BD20(func_08A0BBE8(0), 0, 0);
        g = D_08BF4868;
        func_08A34EDC(g, 0);
        func_08A31878(g, 1, 1);
        func_08A2C354(D_08BC80B0, 1);
        func_08A48E10(D_08BC80B1, 1);
        s->f_CA = 0;
    }
    s->f_C9 = 0;
    s->f_CE = 0;
    if (s->f_A4 == 0) {
        func_08A4A490(s);
    } else {
        func_08A46978(s);
    }
}
