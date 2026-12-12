#include "task.h"

// Calls handler i of the table at 0x20, an array of member-function pointers in EDG format
// {s16 this_delta; s16 virtual_index; fn} (virtual index 0 = plain function).
void Task::Dispatch(s32 i) {
    TaskHandler h = handlers[i];   // the copy to the stack in the target
    (this->*h)();
}
