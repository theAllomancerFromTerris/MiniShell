#include "parser.h"
#include "pipeline.h"
#include "signalHandler.h"
#include "unistd.h"
#include <stdio.h>


void input_loop(){
    char arguments[50];
    char **args_set;
    init_sig_handler();

    while(1){
        printf("msh> ");
        fflush(stdout);

        if(fgets(arguments, sizeof(arguments), stdin) == NULL){
            if(stop_flag) {
                stop_flag = 0;
                clearerr(stdin);
                continue;
            }

            write(STDOUT_FILENO, "Exiting...\n", 11);
            break;
        }

        args_set = parser(arguments);
        pipeline(args_set);

    }

}