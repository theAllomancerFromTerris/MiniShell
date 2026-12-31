#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>
#include "pipeline.h"
#include <string.h>
#include <errno.h>
#include <stdlib.h>


void pipeline(char* argv[]){
    
    pid_t pid = fork();
    if( pid < 0 ){
        // strerror(errno);
        fprintf(stderr, "fork failed\nerror no : %d\nerror msg : %s\n", errno, strerror(errno));
        exit(1);
    }
    else if( pid == 0 ){
        execvp(argv[1], &argv[1]);
        fprintf(stderr, "exec failed\nerror no : %d\nerror msg : %s\n", errno, strerror(errno));
        exit(1);
    }
    else{
        waitpid(pid, NULL, 0);
    }
}
