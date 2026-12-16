#include "types.h"

void func_08B0F154();
void func_08912730(void *a);
void func_08912AC0(void);
void *func_0891330C(u32 n);
void func_089133C0(void *p, char *b);
extern u8 D_08B42908;
extern u8 D_08D52EC0;
extern void *D_08B59088;

s32 func_08912A34(void *a0) {
    char buf[0x100];
    s32 z;
    void *r, *p;
    func_08B0F154(buf, &D_08B42908, a0);
    func_08912730(buf);
    func_08912AC0();
    func_08B0F154(&D_08D52EC0, a0);
    z = 0;
    r = (void *)z;
    (void)&r;
    p = func_0891330C(0x10);
    a0 = r;
    if (p) {
        func_089133C0(p, buf);
        a0 = p;
    }
    D_08B59088 = a0;
    return 1;
}
