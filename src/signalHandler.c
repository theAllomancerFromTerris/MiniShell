#include <stdio.h>
#include <signal.h>
#include <errno.h>
#include <string.h>
#include <unistd.h>
#include <stdlib.h>
#include "signalHandler.h"


volatile sig_atomic_t stop_flag = 0;

static void signal_handler(int sig){
    (void) sig;
    stop_flag = 1;
    write(STDOUT_FILENO, "\n", 1);
}

void init_sig_handler(void){
    struct sigaction sa;
    sa.sa_handler = signal_handler;
    sigemptyset(&sa.sa_mask);
    sa.sa_flags = 0;


    if(sigaction(SIGINT, &sa, NULL) == -1){
        fprintf(stderr, "Sigaction failure, errno : %d\nerrmsg : %s\n", errno, strerror(errno));
        exit(EXIT_FAILURE);
    }

}