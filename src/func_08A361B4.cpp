#include "task.h"

// NONMATCHING (48%): the `new Slot(this)` problem of func_08A36288 / func_08A35DBC. The target
// keeps the 0 of the `new` in a stack slot across the pool call; we use $s1. Not -O level, not
// -g, not exceptions (-Xc+=exceptions adds EH code everywhere).

// Invalidates every handle to this task (its slot forgets it), gives it a fresh slot and
// empties the handler table.
void Task::func_08A361B4() {
    owner->obj = 0;
    func_08AC639C(new Slot(this));
    nhandlers = 0;
}
