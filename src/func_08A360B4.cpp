#include "task.h"

// If the task that f_14 points to still exists, drop the reference and make it run handler
// f_14.index; then func_08A361B4.
void Task::func_08A360B4() {
    Task* t = (Task*)f_14.owner->obj;
    if (t) {
        f_14.func_08AC63F0(0);
        t->Dispatch(f_14.index);
    }
    func_08A361B4();
}
