#include "task.h"

// Clears every slot of the item array that holds p.
void TaskGroup::func_08A364B0(void* p) {
    for (u32 i = 0; i < count; i++) {
        if (p == items[i]) {
            items[i] = 0;
        }
    }
}
