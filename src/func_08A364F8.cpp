#include "task.h"

// TaskGroup constructor: the Dispatcher member runs its handlers on this task; the item array
// starts empty. (Arguments 5 and 6 arrive in $t0/$t1.)
TaskGroup::TaskGroup(void** it, TaskHandler* dh, u32 n, TaskHandler* h, s32 id)
    : Task(h, id), disp(this, dh, n * 32) {
    items = it;
    count = n;
    for (u32 i = 0; i < count; i++) {
        items[i] = 0;
    }
}
