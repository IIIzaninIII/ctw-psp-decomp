#include "globals.h"

typedef struct {
    u8 pad0[0xD0];
    s32 state;
    s32 timer;
    s32 kind;
    u8 padDC[0x10];
    s32 n0;
    u32 i0;
    u32 i1;
    u32 i2;
    s32 f_FC;
    u8 pad100[0xB8];
    u8 n1;
    u8 pad1B9[0x157];
    u8 n2;
    u8 pad311[0xB3];
    s32 f_3C4;
    u8 f_3C8;
    u8 pad3C9[0x3];
    s32 f_3CC;
    s32 f_3D0;
} O_08ADA33C;

typedef struct {
    u8 pad0[0x4];
    O_08ADA33C *obj;
} S_08ADA33C;

void func_08ADA33C(S_08ADA33C *arg0) {
    O_08ADA33C *o = arg0->obj;

    if (o != 0 && o->state == 0) {
        if (o->kind == 2 && o->i0 < (u32)(o->n0 - 1)) {
            {
                o->state = 5;
                o->f_FC = 0x2D;
                o->timer = 0;
                if (o->f_3C8 != 0) {
                    o->f_3C4 = 2;
                    o->f_3D0 = 0;
                }
                o->f_3CC = 0;
            }
        } else if (o->kind == 3 && o->i1 < (u32)(o->n1 - 1)) {
            o->state = 0xC;
            o->timer = 0;
        } else if (o->kind == 4 && o->i2 < (u32)(o->n2 - 1)) {
            o->state = 0xE;
            o->timer = 0;
        }
    }
}
