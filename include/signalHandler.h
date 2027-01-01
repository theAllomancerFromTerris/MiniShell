#ifndef SIGNALHANDLER_H
#define SIGNALHANDLER_H

#include <signal.h>

extern volatile sig_atomic_t stop_flag;

void init_sig_handler(void);

#endif