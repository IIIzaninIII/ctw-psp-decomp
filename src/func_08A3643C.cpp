#include "task.h"

// Runs handler i of the table on the target task (Dispatcher version of Task::Dispatch).
void Dispatcher::func_08A3643C(s32 i) {
    TaskHandler h = handlers[i];
    (target->*h)();
}
