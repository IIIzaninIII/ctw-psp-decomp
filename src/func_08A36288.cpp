#include "task.h"

// NONMATCHING (2.6%): same problem as the Task constructor (func_08A35DBC). The logic is right,
// but the target keeps every value that lives across the pool call of `new Slot(this)` (the
// arguments, `this` and the 0 of the `new`) in stack slots, while we use $s0-$s4. This is the
// smallest case of it: solve it here first. Already ruled out: -O1/-O3/-Os, no -g, C++
// exceptions (-Xc+=exceptions), and the five ways of writing the `new` listed in func_08A35DBC.
Dispatcher::Dispatcher(Task* t, TaskHandler* h, s32 n) {
    target = t;
    nhandlers = 0;
    handlers = h;
    f_C = n;
}
