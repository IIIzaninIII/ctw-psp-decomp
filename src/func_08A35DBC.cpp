#include "task.h"

// NONMATCHING (21%; 61.3% with an artificial Ref3(Slot*, obj, i) constructor fed with
// func_08AC6334(), which keeps &f_14 out of $s3). Same logic and order as the target; the rest is
// register allocation. The target keeps every value that lives across the pool call of
// `new Slot(this)` in a stack slot instead of an $s register: see func_08A36288, which shows the
// same thing in its simplest form. Tried: plain `new`, placement new with the pool, static
// Slot::Create, a hand-written `r = 0; if (p) r = p`, a ternary, Ref::Set(new ...), Ref(Slot*) as
// a base initializer, f_10 in the body or the initializer list, f_14 built in the body (Init),
// and the flags -O1/-O3/-Os/without -g (no effect or worse).
//
// Task constructor: the inline constructors of the bases (task.h) create the object's own slot,
// then the task stores its handler table and id and joins the global task list.
Task::Task(TaskHandler* h, s32 n) : f_10(0), f_14(0, 0) {
    nhandlers = 0;
    handlers = h;
    f_1C = n;
    func_08A35D58((TaskList*)D_08C20168, this);
}
