#include <stdio.h>

#include "minishell.h"
#include "pipeline.h"

int main(int argc,char* argv[]) {

    if(argc < 1){
        printf("Usage msh marg sarg\n");
    }
    // printf("MiniShell v%s\n", MINISHELL_VERSION);
    pipeline(argv);
    return 0;
}
