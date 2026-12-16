#include "types.h"

s32 func_08A10F54(void *a);
void func_08A10B1C(void *a, s32 b);
s32 func_08A2D3F4(void *a);
void func_08A2E3A8(void *a);
void func_08A2DC20(void *a, void *b, s32 c);
void func_08A2E444(void *a, s32 b);
void func_08A35F9C(void *o, void *r, void *s);
void func_08A1163C(void *a, void *b, s32 *c, void *d);
void func_08AC6364(void *r, void *p);
void func_08A3DCBC(void *a, s32 b, void *c);
extern u8 D_08B435D8[];
extern u8 D_08BC80B3[];

typedef struct { void *r; } R;

void func_08940E24(u8 *o) {
    R r2;
    s32 pad;
    s32 f;
    R r;
    s32 pad2[2];
    u8 *s2 = o + 0x74;
    u8 *s1;
    u8 *s3;
    (void)&pad;
    (void)&pad2;
    if (func_08A10F54(s2)) {
        func_08A10B1C(s2, 1);
        if (func_08A2D3F4(s2)) {
            func_08A2E3A8(s2);
        }
        s3 = o + 0x88;
        func_08A2DC20(s2, s3, 0x40C00000);
        func_08A2E444(s2, 1);
        func_08A1163C(s2, s3, (f = 0x1000, &f), (func_08A35F9C(o, &r, D_08B435D8), &r));
        func_08AC6364(r.r, &r);
    }
    func_08A3DCBC(D_08BC80B3, 0x5A, (func_08A35F9C(o, &r2, D_08B435D8), &r2));
    func_08AC6364(r2.r, &r2);
}
