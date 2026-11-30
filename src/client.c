#include "ps4.h"

int ps4_run(const struct ps4_schedule *schedule)
{
    /* See "The Client and Its Copies" and "The Schedule File". */
    /* TODO: Reset the server to the starting total before the loop. */
    /* TODO: Clear the client state before the loop. */
    for (int i = 0; i < schedule->count; i++) {
        switch (schedule->events[i].kind) {
        case PS4_EV_SEND:
            /* TODO: Fail the case if the sequence number already has a request. */
            /* TODO: Create the request with copy 1 and mark it outstanding. */
            /* TODO: Print the send line. */
            break;
        case PS4_EV_ARRIVE:
            /* TODO: Fail the case if the request isn't outstanding. */
            /* TODO: Print the arrival line. */
            /* TODO: Ask the server for its decision. */
            /* TODO: Keep an applied or stored reply as the pending reply. */
            /* TODO: Print the decision line. */
            break;
        case PS4_EV_LOST:
            /* TODO: Fail the case if the request isn't outstanding. */
            /* TODO: Print the lost line. */
            /* TODO: Leave the request outstanding. */
            break;
        case PS4_EV_RETRY:
            /* TODO: Fail the case if the request isn't outstanding. */
            /* TODO: Raise the copy count. */
            /* TODO: Print the retry line. */
            break;
        case PS4_EV_DELIVER:
            /* TODO: Fail the case if no reply is pending. */
            /* TODO: Record the reply as what the client learned. */
            /* TODO: Print the deliver line. */
            /* TODO: Clear the outstanding flag. */
            /* TODO: Clear the pending reply. */
            break;
        case PS4_EV_DROP_REPLY:
            /* TODO: Fail the case if no reply is pending. */
            /* TODO: Clear the pending reply. */
            /* TODO: Print the drop-reply line. */
            break;
        case PS4_EV_GIVE_UP:
            /* TODO: Fail the case if the request isn't outstanding. */
            /* TODO: Clear the outstanding flag. */
            /* TODO: Discard any pending reply. */
            /* TODO: Print the give-up line. */
            break;
        case PS4_EV_RESET:
            /* TODO: Reset the server and the client. */
            break;
        case PS4_EV_FILE_START:
            /* TODO: Reset the file model and print the file line. */
            break;
        case PS4_EV_OPEN:
            /* TODO: Call the selected model and print the open line. */
            break;
        case PS4_EV_READ:
            /* TODO: Call the selected model and print the read line. */
            break;
        case PS4_EV_WRITE:
            /* TODO: Call the selected model and print the write line. */
            break;
        case PS4_EV_CLOSE:
            /* TODO: Call the selected model and print the close line. */
            break;
        case PS4_EV_MKDIR:
            /* TODO: Call the selected model and print the mkdir line. */
            break;
        case PS4_EV_TIME:
            /* TODO: Set the model clock. */
            break;
        case PS4_EV_CRASH:
            /* TODO: Crash the selected model and print the crash line. */
            break;
        }
    }
    /* TODO: Print one summary line per request, in send order. */
    /* TODO: Print one final line. A file case prints only its final line. */
    return 1;
}
