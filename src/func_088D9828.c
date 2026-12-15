#include "types.h"

void func_08B0F154(char *a0, const char *a1, s32 a2);
void func_088D9364(void *a0, char *a1, s32 a2);
extern char D_08B40BA8[];

void func_088D9828(void *a0, s32 a1) {
    char buf[0x10];
    func_08B0F154(buf, D_08B40BA8, a1);
    func_088D9364(a0, buf, 0);
}
