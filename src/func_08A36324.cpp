#include "task.h"

// Dispatcher version of Task::func_08A35F9C: registers a handler (appending it to the table if it is not there yet) and returns a handle to
// this task that runs it, built in place in *out.
void Dispatcher::func_08A36324(Ref3* out, TaskHandler h) {
    u32 i;
    for (i = 0; i < nhandlers; i++) {
        if (handlers[i] == h) {
            break;
        }
    }
    if (i >= nhandlers) {
        nhandlers++;
        handlers[i] = h;
    }
    out->Init(this, i);
}
