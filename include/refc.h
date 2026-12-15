#ifndef REFC_H
#define REFC_H

// Plain-C view of the C++ handle classes of task.h (Slot / Ref), for constructors that only
// match as C: in C++ SN keeps the member's address in a saved register across the calls.
#include "types.h"

typedef struct CSlot { void* obj; s32 refs; } CSlot;
typedef struct CRef { CSlot* owner; } CRef;

CSlot* func_08AC6334(void);                 // the shared "null" slot
void func_08AC63F0(CRef* r, void* obj);     // points the handle at obj

// Ref() + func_08AC63F0(obj): the inline constructor of a handle member.
static __inline void ref_init(CRef* r, void* o) {
    r->owner = func_08AC6334();
    r->owner->refs++;
    func_08AC63F0(r, o);
}

#endif
