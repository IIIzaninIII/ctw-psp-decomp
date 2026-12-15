#include "types.h"

typedef struct { void* obj; s32 refs; } Slot;
typedef struct { Slot* owner; } Ref;
typedef struct { Slot* owner; u32 index; } Idx;
typedef struct {
    u8 pad[0xC];
    void* vt;
    u8 pad10[0x8];
    Idx f_18;
    u8 pad20[0x8];
    Ref f_28;
    Ref f_2C;
    Ref f_30;
} C_08894780;

extern u8 D_08B70060[];
void func_088185A0(void* self, s32 id);
Slot* func_08AC6334(void);
void func_08AC63F0(Ref* r, void* obj);
s32 func_0881AF84(void* out, s32 a, s32 b, void* obj);
void func_08819AC4(void* self, s32 v, s32 arg);
void func_08895038(void* self);

C_08894780* func_08894780(C_08894780* self, s32 unused, s32 arg) {
    u8 tmp[0x1C];
    func_088185A0(self, 0x41B);
    self->vt = D_08B70060;
    self->f_18.owner = func_08AC6334();
    self->f_18.owner->refs++;
    self->f_18.index = 7;
    self->f_28.owner = func_08AC6334();
    self->f_28.owner->refs++;
    func_08AC63F0(&self->f_28, 0);
    self->f_2C.owner = func_08AC6334();
    self->f_2C.owner->refs++;
    func_08AC63F0(&self->f_2C, 0);
    self->f_30.owner = func_08AC6334();
    self->f_30.owner->refs++;
    func_08AC63F0(&self->f_30, 0);
    func_08819AC4(self, func_0881AF84(tmp, 0, 0, self), arg);
    func_08895038(self);
    return self;
}
